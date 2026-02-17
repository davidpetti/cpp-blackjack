cmake_minimum_required(VERSION 4.1)
project(cpp_blackjack)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(blackjack_lib
        src/deck.cpp
)

target_include_directories(blackjack_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(blackjack src/main.cpp
)

target_link_libraries(blackjack PRIVATE blackjack_lib)
