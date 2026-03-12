#include "rclcpp/rclcpp.hpp"
#include "snake_game_interfaces/srv/food_pose.hpp"
#include <chrono>
#include <ctime>
using namespace std::chrono_literals;

class FoodMove : public rclcpp::Node
{
public:
    FoodMove(const std::string& node_name):Node(node_name)
    {
        srand(time(NULL));
        food_client = this->create_client<snake_game_interfaces::srv::FoodPose>("food_pose");
        timer = this->create_wall_timer(5s, std::bind(&FoodMove::timer_callback, this));
    }

private:
    rclcpp::TimerBase::SharedPtr timer;
    rclcpp::Client<snake_game_interfaces::srv::FoodPose>::SharedPtr food_client;

    void timer_callback()
    {
        while(!food_client->wait_for_service(std::chrono::seconds(1)))
        {
            if(!rclcpp::ok())
            {
                RCLCPP_INFO(this->get_logger(), "rclcpp shutdown when waiting for service!");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "waiting for service...");
        }

        auto request = std::make_shared<snake_game_interfaces::srv::FoodPose::Request>();
        request->food_x = rand() % 20;
        request->food_y = rand() % 20;
        RCLCPP_INFO(this->get_logger(), "request pose: (%d, %d)", request->food_x, request->food_y);

        food_client->async_send_request(request);
    }
};

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<FoodMove>("food_move");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}