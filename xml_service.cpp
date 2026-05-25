#include "xml_service.h"
#include <pugixml.hpp>
#include <stdexcept>

using namespace pugi;

weather xml_service::get_weather(std::string s)
{
    xml_document doc;
    xml_parse_result result = doc.load_file(s.c_str());
    if (!result)
        throw std::runtime_error("error");

    xml_node node = doc.child("current");

    std::string city        = node.child("city").attribute("name").as_string();
    double lon              = node.child("city").child("coord").attribute("lon").as_double();
    double lat              = node.child("city").child("coord").attribute("lat").as_double();
    double temperature      = node.child("temperature").attribute("value").as_double();
    std::string weather_str = node.child("weather").attribute("value").as_string();
    double wind_speed       = node.child("wind").child("speed").attribute("value").as_double();
    int clouds              = node.child("clouds").attribute("all").as_int();

    return weather(city, lon, lat, temperature, weather_str, wind_speed, clouds);
}