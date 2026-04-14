#include <fstream>
#include <exception>
#include "json_service.h"


weather json_service::get_weather(std::string s)
{
    std::ifstream fin(s);
    if (!fin)
        throw std::runtime_error("error");

    json j;
    j = json::parse(fin);
    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
    std::string weather_str = j["weather"]["description"];
    double wind_speed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];
    return weather(city, lon, lat, temperature, weather_str, wind_speed, clouds);
}