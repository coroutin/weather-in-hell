#include "weather.h"
#include "service.h"
#include "json_service.h"
#include "xml_service.h"

int main() {
    json_service js;
    weather wj = js.get_weather("weather.json");

    xml_service xs;
    weather wx = xs.get_weather("weather.xml");
}
