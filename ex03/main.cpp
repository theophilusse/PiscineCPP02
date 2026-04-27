#include <iostream>
#include "Point.hpp"
#include "bsp.hpp"

int main(void)
{
    Point a(0.0f, 0.0f);
    Point b(4.0f, 0.0f);
    Point c(0.0f, 4.0f);

    Point inside(1.0f, 1.0f);
    Point outside(5.0f, 5.0f);
    Point onEdge(2.0f, 0.0f);
    Point onVertex(0.0f, 0.0f);

    std::cout << "Triangle : " << a << " " << b << " " << c << std::endl;
    std::cout << inside  << " inside  : " << bsp(a, b, c, inside)   << std::endl;
    std::cout << outside << " outside : " << bsp(a, b, c, outside)  << std::endl;
    std::cout << onEdge  << " on edge : " << bsp(a, b, c, onEdge)   << std::endl;
    std::cout << onVertex<< " on vertex : " << bsp(a, b, c, onVertex) << std::endl;

    return (0);
}