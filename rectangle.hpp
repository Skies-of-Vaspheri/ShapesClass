#ifndef Rectangle_H_INC
#define Rectangle_H_INC

#include <iostream>
#include "2Dshape.hpp"

class Rectangle : public Shape2D {
    double length, width;
public:
    Rectangle(): Shape2D("rectangle",0,0), length(1), width(1) {}
    Rectangle(double x, double y, double l, double w): 
        Shape2D("rectangle",x,y), length(1), width(1) {
        setLength(l);
        setWidth(w);
    }
    ~Rectangle() override {}

    void setLength(double l) {
        length = l;
        return;
    }
    void setWidth(double w) {
        width = w;
        return;
    }
    double getLength(void) {
        return length;
    }
    double getWidth(void) {
        return width;
    }

    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Base Point: " << getPoint() 
            << " - Length: " << length << " - Width: " << width;
        return out;
    }
 
    double area(void) override {
        return length*width;
    }
    double perimeter(void) override {
        return length*2+width*2;
    }

};

#endif
