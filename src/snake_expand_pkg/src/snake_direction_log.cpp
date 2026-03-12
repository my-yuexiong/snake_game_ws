#include "rclcpp/rclcpp.hpp"
#include "snake_game_interfaces/msg/logger.hpp"
#include <ctime>

class SnakeLogger : public rclcpp::Node
{
public:
    SnakeLogger(const std::string node_name):Node(node_name)
    {
        direction_subscriber = this->create_subscription<snake_game_interfaces::msg::Logger>("snake_direction", 10, 
            std::bind(&SnakeLogger::on_direction_received, this, std::placeholders::_1));
    }

private:
    rclcpp::Subscription<snake_game_interfaces::msg::Logger>::SharedPtr direction_subscriber;

    void on_direction_received(const snake_game_interfaces::msg::Logger::SharedPtr msg)
    {
        std::string direction = msg->direction;
        int score = msg->score;
        rclcpp::Time ros2_time = this->get_clock()->now();
        std::time_t time_sec = static_cast<std::time_t>(ros2_time.seconds());
        std::tm* local_time = std::localtime(&time_sec);

        int month = local_time->tm_mon + 1;
        int day = local_time->tm_mday;
        int hour = local_time->tm_hour;
        int minute = local_time->tm_min;
        int second = local_time->tm_sec;

        RCLCPP_INFO(this->get_logger(), "time: %02d-%02d-%02d-%02d-%02d, direction: %s, score: %d",
                    month, day, hour, minute, second, direction.c_str(), score);
    }
};

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<SnakeLogger>("snake_logger");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}