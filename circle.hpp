#ifndef Circle_H_INC
#define Circle_H_INC

#include <iostream>
#include "2Dshape.hpp"

class Circle : public Shape2D {
    double radius;
public:
    Circle(): Shape2D("circle",0,0), radius(1) {}
    Circle(double x, double y, double r): 
        Shape2D("circle",x,y), radius(1) {
        setRadius(r);
    }

    ~Circle() override {}

    void setRadius(double r) {
        radius = r;
        return;
    }
    double getRadius(void) {
        return radius;
    }

    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Center: " << getPoint() 
            << " - Radius: " << radius;
        return out;
    }
 
    double area(void) override {
        return pow(radius,2)*3.14159;
    }
    double perimeter(void) override {
        return 2*radius*3.14159;
    }

};

#endif
