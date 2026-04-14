#pragma once
#include <string>
#include "Weather.h"

class service {
public:
    virtual weather get_weather(std::string s) = 0;
    virtual ~service() {}
};
