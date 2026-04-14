#pragma once
#include <string>

class weather {
public:
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather_str;
    double windSpeed;
    int clouds;

    weather(std::string city,
            double lon,
            double lat,
            double temperature,
            std::string weather,
            double windSpeed,
            int clouds) :
            city(city),
            lon(lon),
            lat(lat),
            temperature(temperature),
            weather_str(weather),
            windSpeed(windSpeed),
            clouds(clouds) {}
};
