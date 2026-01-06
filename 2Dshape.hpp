#ifndef Shape2D_H_INC
#define Shape2D_H_INC
#include <cmath>

#include "shape.hpp"

class Shape2D : public Shape {
public:
    Shape2D(const std::string& n, double x, double y): 
        Shape(n, x, y) {}

    virtual ~Shape2D() {}
    virtual double area() = 0;
    virtual double perimeter() = 0;
};

#endif
