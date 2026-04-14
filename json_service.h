#pragma once
#include "service.h"
#include <nlohmann/json.hpp>

using nlohmann::json;

class json_service :public service
{
public:
    virtual weather get_weather(std::string s) override;
    virtual ~json_service() {};
};
