cmake_minimum_required(VERSION 3.16)

project(WARGame VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(
    war
    src/main.cpp
    src/Card.cpp
    src/Deck.cpp
    src/Player.cpp
    src/Game.cpp
)

target_include_directories(
    war
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)