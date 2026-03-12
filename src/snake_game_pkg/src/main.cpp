#include <QApplication>
#include "rclcpp/rclcpp.hpp"
#include "snake_game_pkg/snake_game.h"

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);

    QApplication app(argc, argv);

    auto node = std::make_shared<rclcpp::Node>("snake_qt_node");

    SnakeGame game(node);

    game.show();

    QTimer ros_timer;

    QObject::connect(&ros_timer, &QTimer::timeout, [&](){
        rclcpp::spin_some(node);
    });

    ros_timer.start(10);

    int ret = app.exec();

    rclcpp::shutdown();

    return ret;
}