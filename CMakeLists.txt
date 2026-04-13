cmake_minimum_required(VERSION 3.10)
project(MyPBRT VERSION 1.0)


set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include_directories(src)


file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.h")


add_executable(${PROJECT_NAME} ${SOURCES})


find_package(Threads REQUIRED)
target_link_libraries(${PROJECT_NAME} PRIVATE Threads::Threads)