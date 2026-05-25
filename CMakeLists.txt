cmake_minimum_required(VERSION 4.2)
project(WeatherInHell)

set(CMAKE_CXX_STANDARD 23)

find_package(nlohmann_json REQUIRED)
find_package(pugixml REQUIRED)

add_executable(WeatherInHell main.cpp weather.h service.h json_service.h json_service.cpp xml_service.h xml_service.cpp)
target_link_libraries(WeatherInHell PRIVATE nlohmann_json::nlohmann_json pugixml::pugixml)
