#include "snake_game_pkg/snake_game.h"
#include <QPainter>
#include <QKeyEvent>
#include <cstdlib>

SnakeGame::SnakeGame(std::shared_ptr<rclcpp::Node> node, QWidget *parent)
    : QWidget(parent), node(node)
{
    grid_size = 20;
    cell_size = 20;
    score = 0;

    snake.push_back({5,5});
    snake.push_back({5,6});
    snake.push_back({5,7});

    direction = "UP";

    spawnFood();

    direction_publisher = node->create_publisher<snake_game_interfaces::msg::Logger>("snake_direction", 10);

    food_pose_service = node->create_service<snake_game_interfaces::srv::FoodPose>("food_pose", [this](
        const std::shared_ptr<snake_game_interfaces::srv::FoodPose::Request> request,
        std::shared_ptr<snake_game_interfaces::srv::FoodPose::Response> response
    ){
        if(request->food_x < 0 || request->food_x > grid_size || request->food_y < 0 || request->food_y > grid_size)
        {
            response->result = snake_game_interfaces::srv::FoodPose::Response::FAIL;
        }
        else
        {
            food.x = request->food_x;
            food.y = request->food_y;
            response->result = snake_game_interfaces::srv::FoodPose::Response::SUCCESS;
        }
    });

    int speed = 250;
    node->declare_parameter("game_speed", 250);
    speed = node->get_parameter("game_speed").as_int();

    connect(&timer, &QTimer::timeout, this, &SnakeGame::gameLoop);
    timer.start(speed);

    setFixedSize(grid_size * cell_size, grid_size * cell_size);
}

void SnakeGame::gameLoop()
{
    moveSnake();
    update();
}

void SnakeGame::moveSnake()
{
    Point head = snake.front();

    if(direction == "UP") head.y--;
    if(direction == "DOWN") head.y++;
    if(direction == "LEFT") head.x--;
    if(direction == "RIGHT") head.x++;

    snake.insert(snake.begin(), head);

    if(head.x == food.x && head.y == food.y)
    {
        score++;
        spawnFood();
    }
    else
    {
        snake.pop_back();
    }
}

void SnakeGame::spawnFood()
{
    food.x = rand() % grid_size;
    food.y = rand() % grid_size;
}

void SnakeGame::resetGame()
{
    snake.clear();

    snake.push_back({5,5});
    snake.push_back({5,6});
    snake.push_back({5,7});

    score = 0;

    spawnFood();
}

void SnakeGame::keyPressEvent(QKeyEvent *event)
{
    if(event->key() == Qt::Key_W)
        publishDirection("UP");

    if(event->key() == Qt::Key_S)
        publishDirection("DOWN");

    if(event->key() == Qt::Key_A)
        publishDirection("LEFT");

    if(event->key() == Qt::Key_D)
        publishDirection("RIGHT");

    if(event->key() == Qt::Key_R)
        resetGame();
}

void SnakeGame::publishDirection(const std::string &dir)
{
    direction = dir;

    auto msg = snake_game_interfaces::msg::Logger();
    msg.direction = dir;
    msg.score = score;
    direction_publisher->publish(msg);
}

void SnakeGame::paintEvent(QPaintEvent *)
{
    QPainter painter(this);

    painter.setBrush(Qt::green);

    for(auto &p : snake)
    {
        painter.drawRect(
            p.x * cell_size,
            p.y * cell_size,
            cell_size,
            cell_size);
    }

    painter.setBrush(Qt::red);

    painter.drawRect(
        food.x * cell_size,
        food.y * cell_size,
        cell_size,
        cell_size);
}