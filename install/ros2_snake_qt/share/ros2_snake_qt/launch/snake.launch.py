from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():

    return LaunchDescription([

        Node(
            package='ros2_snake_qt',
            executable='snake_qt',
            parameters=[{'game_speed':200}]
        )

    ])