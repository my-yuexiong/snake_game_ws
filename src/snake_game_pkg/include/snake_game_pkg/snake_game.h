#pragma once

#include <QWidget>
#include <QTimer>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "snake_game_interfaces/msg/logger.hpp"
#include "snake_game_interfaces/srv/food_pose.hpp"

struct Point
{
    int x;
    int y;
};

class SnakeGame : public QWidget
{
    Q_OBJECT
    
public:
    SnakeGame(std::shared_ptr<rclcpp::Node> node, QWidget *parent = nullptr);

protected:
    void paintEvent(QPaintEvent *) override;
    void keyPressEvent(QKeyEvent *event) override;

private:
    void gameLoop();

private:
    void moveSnake();
    void spawnFood();
    void publishDirection(const std::string &dir);
    void resetGame();

    std::vector<Point> snake;
    Point food;

    std::string direction;

    int grid_size;
    int cell_size;
    int score;

    QTimer timer;

    rclcpp::Node::SharedPtr node;
    rclcpp::Service<snake_game_interfaces::srv::FoodPose>::SharedPtr food_pose_service;
    rclcpp::Publisher<snake_game_interfaces::msg::Logger>::SharedPtr direction_publisher;
};