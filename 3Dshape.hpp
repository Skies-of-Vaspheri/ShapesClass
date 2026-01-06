#ifndef Shape3D_H_INC
#define Shape3D_H_INC
#include <cmath>

#include "shape.hpp"

class Shape3D : public Shape {
public:
    Shape3D(const std::string& n, double x, double y): 
        Shape(n, x, y) {}

    virtual ~Shape3D() {}
    virtual double surfaceArea() = 0;
    virtual double volume() = 0;
};

#endif
