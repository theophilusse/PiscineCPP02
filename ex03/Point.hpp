#ifndef POINT_HPP
# define POINT_HPP
# include "Fixed.hpp"

class Point
{
private:
    const Fixed x;
    const Fixed y;

public:
    Point();
    Point(const float x, const float y);
    Point(const Point& p);

    Fixed getX() const;
    Fixed getY() const;

    Point operator+(const Point& p) const;
    Point operator-(const Point& p) const;
    Fixed operator*(const Point& p) const;
};

std::ostream& operator<<(std::ostream& out, const Point& p);

#endif