#ifndef Sphere_H_INC
#define Sphere_H_INC

#include <iostream>
#include "3Dshape.hpp"

class Sphere : public Shape3D {
    double z, radius;
public:
    Sphere(): Shape3D("sphere",0,0), z(0), radius(1) {}
    Sphere(double x, double y, double zVal, double r): 
        Shape3D("sphere",x,y), z(0), radius(1) {
        setZ(zVal);
        setRadius(r);
    }
    ~Sphere() override {}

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

    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Center: (" << getPoint()['X'] << ", "
            << getPoint()['Y'] << ", " << z
            << ") - Radius: " << radius;
        return out;
    }
 
    double surfaceArea(void) override {
        return 4*3.14159*pow(radius,2);
    }
    double volume(void) override {
        return 4/3*3.14159*pow(radius,3);
    }

};

#endif
