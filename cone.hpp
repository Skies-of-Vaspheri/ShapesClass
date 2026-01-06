#ifndef Cone_H_INC
#define Cone_H_INC

#include <iostream>
#include "3Dshape.hpp"

class Cone : public Shape3D {
    double z, radius, height;
public:
    Cone(): Shape3D("cone",0,0), z(0), radius(1), height(1) {}
    Cone(double x, double y, double zVal, double r, double h): 
        Shape3D("cone",x,y), z(0), radius(1), height(1) {
        setZ(zVal);
        setRadius(r);
        setHeight(h);
    }
    ~Cone() override {}

    void setZ(double zVal) {
        z = zVal;
        return;
    }
    double getZ(void) {
        return z;
    }
    void setRadius(double r) {
        radius = r;
        return;
    }
    double getRadius(void) {
        return radius;
    }
    void setHeight(double h) {
        height = h;
        return;
    }
    double getHeight(void) {
        return height;
    }


    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Center: (" << getPoint()['X'] << ", "
            << getPoint()['Y'] << ", " << z
            << ") - Radius: " << radius
            << " - Height: " << height;
        return out;
    }
 
    double surfaceArea(void) override {
        return 3.14159*radius*(radius+sqrt(pow(height,2) + pow(radius,2)));
    }
    double volume(void) override {
        return height/3*3.14159*pow(radius,2);
    }

};

#endif
