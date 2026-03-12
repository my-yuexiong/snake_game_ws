from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():

    return LaunchDescription([

        Node(
            package='snake_game_pkg',
            executable='snake_game',
            parameters=[{'game_speed':200}]
        )

    ])