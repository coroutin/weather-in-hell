#include "weather.h"
#include "service.h"
#include "xml_service.h"

int main() {
    xml_service xs;
    weather w = xs.get_weather("weather.xml");
}