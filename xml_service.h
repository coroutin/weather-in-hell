#pragma once
#include "weather.h"
#include "service.h"

class xml_service:public service
{
public:
    virtual weather get_weather(std::string s) override;
    virtual ~xml_service() {};
};
