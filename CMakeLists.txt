cmake_minimum_required(VERSION 4.2.3)

project(texteditor LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(texteditor main.cpp)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets Quick)

target_link_libraries(texteditor PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
    Qt6::Quick  
)
