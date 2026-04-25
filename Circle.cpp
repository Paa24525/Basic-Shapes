#include "Circle.h"

Circle::Circle(double x, double y, double r, string n) {
    xCenter = x;
    yCenter = y;
    radius = r;

    setName(n);
    calcArea();
}

double Circle::getXCenter() const {
    return xCenter;
}

double Circle::getYCenter() const {
    return yCenter;
}

double Circle::getRadius() const {
    return radius;
}

void Circle::setXCenter(double x) {
    xCenter = x;
    calcArea();
}

void Circle::setYCenter(double y) {
    yCenter = y;
    calcArea();
}

void Circle::setRadius(double r) {
    radius = r;
    calcArea();
}

void Circle::calcArea() {
    const double PI = 3.14159;
    setArea(PI * radius * radius);
}