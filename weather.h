#pragma once
#include <string>

class weather {
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather_str;
    double wind_speed;
    int clouds;

    weather(std::string city,
            double lon,
            double lat,
            double temperature,
            std::string weather,
            double wind_speed,
            int clouds) :
            city(city),
            lon(lon),
            lat(lat),
            temperature(temperature),
            weather_str(weather),
            wind_speed(wind_speed),
            clouds(clouds) {}
};
