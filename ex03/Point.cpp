#include "Point.hpp"

Point::Point() : x(Fixed(0)), y(Fixed(0)) {}
Point::Point(const float x, const float y) : x(Fixed(x)), y(Fixed(y)) {}
Point::Point(const Point& p) : x(p.x), y(p.y) {}

Fixed Point::getX() const { return x; }
Fixed Point::getY() const { return y; }

Point Point::operator+(const Point& p) const {
    return Point(x.toFloat() + p.getX().toFloat(), y.toFloat() + p.getY().toFloat());
}

Point Point::operator-(const Point& p) const {
    return Point(x.toFloat() - p.getX().toFloat(), y.toFloat() - p.getY().toFloat());
}

Fixed Point::operator*(const Point& p) const {
    return Fixed((this->x * p.getY()) - (this->y * p.getX()));
}

std::ostream& operator<<(std::ostream& out, const Point& p) {
    out << "(" << p.getX() << ", " << p.getY() << ")";
    return (out);
}