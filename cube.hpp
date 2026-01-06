#ifndef Cube_H_INC
#define Cube_H_INC

#include <iostream>
#include "3Dshape.hpp"

class Cube : public Shape3D {
    double z, length;
public:
    Cube(): Shape3D("cube",0,0), z(0), length(1) {}
    Cube(double x, double y, double zVal, double l): 
        Shape3D("cube",x,y), z(0), length(1) {
        setZ(zVal);
        setLength(l);
    }
    ~Cube()override {}

    void setZ(double zVal) {
        z = zVal;
        return;
    }
    double getZ(void) {
        return z;
    }
    void setLength(double l) {
        length = l;
        return;
    }
    double getLength(void) {
        return length;
    }


    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Base Point: (" << getPoint()['X'] << ", "
            << getPoint()['Y'] << ", " << z
            << ") - Length: " << length;
        return out;
    }
 
    double surfaceArea(void) override {
        return 6*pow(length,2);
    }
    double volume(void) override {
        return pow(length,3);
    }

};

#endif
