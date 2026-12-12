#include "Shape.h"
#include <stdexcept>
#include <string>
using namespace std;

Shape::Shape() : color("red") {
}

Shape::Shape(string color) {
    set_color(color);
}

string Shape::get_color() const {
    return color;
}

void Shape::set_color(string c) {
    if (c != "red" && c != "green" && c != "blue") {
        throw invalid_argument("Color no válido.");
    }
    color = c;
}
