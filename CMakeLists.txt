cmake_minimum_required(VERSION 3.25)

project(MyEngine
    VERSION 0.1.0
    LANGUAGES C CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# GLAD2
add_library(glad STATIC
    third_party/glad/src/gl.c
)

target_include_directories(glad PUBLIC
    third_party/glad/include
)

# GLFW
find_package(glfw3 3.4 REQUIRED)

# GLM
find_package(glm CONFIG REQUIRED)

# Engine executable
add_executable(MyEngine
    src/main.cpp
)

target_link_libraries(MyEngine PRIVATE
    glad
    glfw
    glm::glm
)

set_target_properties(MyEngine PROPERTIES
    EXPORT_COMPILE_COMMANDS ON
)
