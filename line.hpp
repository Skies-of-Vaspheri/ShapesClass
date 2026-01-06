#ifndef Line_H_INC
#define Line_H_INC

#include <iostream>
#include "1Dshape.hpp"

class Line : public Shape1D {
    Point end;
public:
    Line(): Shape1D("line",0,0), end(0,0) {}
    Line(double x, double y, double a, double b): 
        Shape1D("line",x,y), end(0,0) {
        setEndX(a);
        setEndY(b);
    }
    ~Line() override {}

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
    std::ostream& Print(std::ostream& out) {
        out << getName() << " - Start: " << getPoint() 
            << " - End: " << end;
        return out;
    }
    double length() {
        return getPoint() - end;
    }
};

#endif
