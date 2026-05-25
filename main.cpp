#include "weather.h"
#include "service.h"
#include "json_service.h"

int main() {
    json_service js;
    weather w = js.get_weather("weather.json");
}
