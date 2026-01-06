#include "point.hpp"

#include <iostream>
#include <cmath>

// read standard 2D point notation (x,y) -- ignore
// window dressing
void Point::Input(void)
{
    char dummy;
    std::cin >> dummy >> x >> dummy >> y >> dummy;
    return;
}

// output standard 2D point notation (x,y)
void Point::Output(void)
{
    std::cout << '(' << x << ", " << y << ')';
    return;
}

// calculate distance between two 2D points --
// the one that called us and the argument
double Point::distance(Point& other)
{
    return sqrt(pow(other.x-x, 2.0) +
                pow(other.y-y, 2.0));
}

// set coordinates to programmer-specified values
void Point::set_x(double new_x)
{
    x = new_x;        // no error checking since anything is legal
    return;
}

// set coordinates to programmer-specified values
void Point::set_y(double new_y)
{
    y = new_y;        // no error checking since anything is legal
    return;
}

// construct Point by default -- no values specified
Point::Point(void): x(0), y(0) { }

// construct Point given initial x,y values
Point::Point(double new_x, double new_y):  x(0), y(0) 
{
    set_x(new_x);
    set_y(new_y);
}

Point::Point(Point& other):  x(0), y(0) 
{
    set_x(other.x);
    set_y(other.y);
}

// creates a point flipped about the x axis from us
Point Point::flip_x(void)
{
    return Point(x,-y);
}

// creates a point flipped about the y axis from us
Point Point::flip_y(void)
{
    return Point(-x,y);
}

// creates a point shifted along the x axis from us
Point Point::shift_x(double move_by)
{
    return Point(x+move_by,y);
}

// creates a point shifted along the y axis from us
Point Point::shift_y(double move_by)
{
    return Point(x,y+move_by);
}

double Point::operator-(const Point& other)const {
    return sqrt(pow(other.x-x, 2.0) +
                pow(other.y-y, 2.0));
} 

Point& Point::operator=(const Point& other) {
    x = other.x;
    y = other.y;
    return *this;
} 

bool Point::operator==(const Point& other) const {
    return abs(static_cast<int>(x - other.x)) < 1e-6 && 
            abs(static_cast<int>(y - other.y)) < 1e-6;
} 
bool Point::operator!=(const Point& other) const {
    return !(abs(static_cast<int>(x - other.x)) < 1e-6 && 
             abs(static_cast<int>(y - other.y)) < 1e-6);
} 
Point Point::operator/(const Point& other) const {
    return Point((x+other.x)/2.0, (other.y+y)/2.0);
} 

double Point::operator[](char dim) const {
    return toupper(dim) == 'Y' ? y : x; 
} 
double& Point::operator[](char dim) {
    return toupper(dim) == 'Y' ? y : x;
} 

std::istream& operator>>(std::istream & in, Point& p) {
    char dummy;
    double newX, newY;
    in >> dummy >> newX >> dummy >> newY >> dummy;
    p.set_x(newX);
    p.set_y(newY);
    return in;
}

std::ostream& operator<<(std::ostream & out, const Point& p) {
    out << '(' << p.get_x() << ", " << p.get_y() << ')';
    return out;
}





