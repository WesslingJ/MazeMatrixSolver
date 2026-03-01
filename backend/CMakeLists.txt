cmake_minimum_required(VERSION 3.14)
project(MazeMatrixSolver)

set(CMAKE_CXX_STANDARD 17)

set(CMAKE_POLICY_VERSION_MINIMUM "3.5" CACHE STRING "" FORCE)

include(FetchContent)

set(ZMQ_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(CPPZMQ_BUILD_TESTS OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    libzmq
    GIT_REPOSITORY https://github.com/zeromq/libzmq.git
    GIT_TAG v4.3.5
)

FetchContent_Declare(
    cppzmq
    GIT_REPOSITORY https://github.com/zeromq/cppzmq.git
    GIT_TAG v4.10.0
)

FetchContent_MakeAvailable(libzmq cppzmq)

add_executable(MazeMatrixSolver src/main.cpp) 

target_link_libraries(MazeMatrixSolver PRIVATE cppzmq libzmq-static)