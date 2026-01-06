#ifndef Shape1D_H_INC
#define Shape1D_H_INC
#include <cmath>

#include "shape.hpp"

class Shape1D : public Shape {
public:
    Shape1D(const std::string& n, double x, double y): 
        Shape(n, x, y) {}

    virtual ~Shape1D(){}
    virtual double length() = 0;
    
};

#endif
