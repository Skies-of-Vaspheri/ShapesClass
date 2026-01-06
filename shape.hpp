#ifndef Shape_H_INC
#define Shape_H_INC

#include <iostream>
#include <fstream>
#include <string>
#include "point.hpp"

class Shape {
    std::string name;
    Point refPoint;

public:
    Shape(): name(""), refPoint(0,0) {}
    Shape(std::string n, double x, double y): 
            name(n), refPoint(0,0) {
        setX(x);
        setY(y);
    }

    Shape(const Shape& other): name(""), refPoint(0,0) {
        name = other.name;
        setX(other.getX());
        setY(other.getY());
    }

    Shape& operator=(const Shape& other) {
        name = other.name;
        setX(other.getX());
        setY(other.getY());
        return *this;
    }

    virtual ~Shape() {}

    double getX(void) const {
        return refPoint['X'];
    }
    double getY(void) const {
        return refPoint['Y'];
    }
    Point getPoint(void) {
        return refPoint;
    }
    std::string getName(void) const {
        return name;
    }

    void setX(double x) {
        refPoint['X'] = x;
        return;
    }
    void setY(double y) {
        refPoint['Y'] = y;
        return;
    }

    virtual std::ostream& Print(std::ostream& out) = 0;
    
};

#endif
