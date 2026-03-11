#include "ros2_snake_qt/snake_game.h"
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

    dir_pub = node->create_publisher<std_msgs::msg::String>(
        "/snake_direction", 10);

    reset_srv = node->create_service<std_srvs::srv::Empty>(
        "/reset_game",
        [this](
        const std::shared_ptr<std_srvs::srv::Empty::Request>,
        std::shared_ptr<std_srvs::srv::Empty::Response>)
        {
            resetGame();
        });

    int speed = 500;
    node->declare_parameter("game_speed", 500);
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

    auto msg = std_msgs::msg::String();
    msg.data = dir;

    dir_pub->publish(msg);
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