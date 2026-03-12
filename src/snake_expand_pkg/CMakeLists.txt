cmake_minimum_required(VERSION 3.8)
project(snake_expand_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)
find_package(rclcpp REQUIRED)
find_package(snake_game_interfaces REQUIRED)

add_executable(snake_logger src/snake_direction_log.cpp)
add_executable(food_move src/food_pose_change.cpp)

ament_target_dependencies(snake_logger rclcpp snake_game_interfaces)
ament_target_dependencies(food_move rclcpp snake_game_interfaces)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(TARGETS
  snake_logger
  food_move
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
