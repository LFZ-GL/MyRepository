
cmake_minimum_required(VERSION 3.25)

project(MyEngine
    VERSION 0.1.0
    LANGUAGES C CXX
)

# C++ configuration
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Generate compile_commands.json
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Find all source files recursively
file(GLOB_RECURSE ENGINE_SOURCES CONFIGURE_DEPENDS
    "${PROJECT_SOURCE_DIR}/src/*.cpp"
)
file(COPY ${CMAKE_SOURCE_DIR}/resources
     DESTINATION ${CMAKE_BINARY_DIR})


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
    ${ENGINE_SOURCES}
)

# Project include directories
target_include_directories(MyEngine PRIVATE
    "${PROJECT_SOURCE_DIR}/include"
)

# Dependencies
target_link_libraries(MyEngine PRIVATE
    glad
    glfw
    glm::glm
)
