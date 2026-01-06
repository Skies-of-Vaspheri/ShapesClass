#ifndef Curve_H_INC
#define Curve_H_INC

#include <iostream>
#include "1Dshape.hpp"

class Curve : public Shape1D {
    Point mid, end;
public:
    Curve(): Shape1D("curve",0,0), mid(0,0), end(0,0) {}
    Curve(double x, double y, double a, double b, double c, double d): 
        Shape1D("curve",x,y), mid(0,0), end(0,0) {
        setMidX(a);
        setMidY(b);
        setEndX(c);
        setEndY(d);
    }
    ~Curve() override {}

    void setEndX(double x) {
        end['X'] = x;
        return;
    }
    void setEndY(double y) {
        end['Y'] = y;
        return;
    }
    double getEndX(void) {
        return end['X'];
    }
    double getEndY(void) {
        return end['Y'];
    }
    void setMidX(double x) {
        mid['X'] = x;
        return;
    }
    void setMidY(double y) {
        mid['Y'] = y;
        return;
    }
    double getMidX(void) {
        return mid['X'];
    }
    double getMidY(void) {
        return mid['Y'];
    }
    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Start: " << getPoint() 
            << " - Mid: " << mid
            << " - End: " << end;
        return out;
    }
    
    //Functionality Not Implemented
    double length(void) {
        return -1;
    }
};

#endif
