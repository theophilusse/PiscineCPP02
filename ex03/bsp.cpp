#include "bsp.hpp"

static Fixed crossProduct(const Point& a, const Point& b, const Point& p)
{
    return (b - a) * (p - a);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed d1 = crossProduct(a, b, point);
    Fixed d2 = crossProduct(b, c, point);
    Fixed d3 = crossProduct(c, a, point);

    // si un des produits est zero, le point est sur une arete ou un sommet
    if (d1 == Fixed(0) || d2 == Fixed(0) || d3 == Fixed(0))
        return false;
    // si tous les signes sont identiques, le point est a l'interieur
    bool allPositive = (d1 > Fixed(0)) && (d2 > Fixed(0)) && (d3 > Fixed(0));
    bool allNegative = (d1 < Fixed(0)) && (d2 < Fixed(0)) && (d3 < Fixed(0));

    return (allPositive || allNegative);
}