#include <iostream>
#include "line.hpp"
#include "curve.hpp"
#include "rectangle.hpp"
#include "circle.hpp"
#include "sphere.hpp"
#include "cube.hpp"
#include "cone.hpp"
#include "inErr.hpp"

#define TEMPL_CANT_SEP
#include "linkedList.hpp"

using namespace std;

int main() {
    bool exit = false;
    unsigned short menu, submenu, subsubmenu;
    LinkedList<Shape*> shapesList;

    cout << "Hello! Welcome to the Shapes Simulator Program\n";
    do {
        cout << "\n\tMenu:\n"
        "1) Add Shape\n"
        "2) Remove Shape\n"
        "3) Print Shape\n"
        "4) Advanced Print\n"
        "5) List All\n"
        "6) Advanced List\n"
        "7) Exit\n";
        cin >> menu;
        cin.ignore(INF_STREAM, '\n');
        switch (menu) {
            case 1: {
                cout << "\n\tSubmenu:\n"
                "0) Back\n"
                "1) 1D\n"
                "2) 2D\n"
                "3) 3D\n";
                cin >> submenu;
                cin.ignore(INF_STREAM, '\n');
                switch (submenu) {
                    case 1: {
                        cout << "\n\t1D - Sub(^2) Menu:\n"
                        "0) Back\n"
                        "1) Line\n"
                        "2) Curve\n";
                        cin >> subsubmenu;
                        cin.ignore(INF_STREAM, '\n');
                        switch (subsubmenu) {
                            case 1: {
                                Point start, end;
                                cout << "What is the Line's"
                                        " starting point? (x,y)\n";
                                cin >> start;
                                cout << "What is the Line's"
                                        " end point? (x,y)\n";
                                cin >> end;
                                shapesList += new Line(start['X'],
                                    start['Y'], end['X'],end['Y']);
                                cout << "Added :D\n";
                            } break;
                            case 2: {
                                Point start, mid, end;
                                cout << "What is the Line's"
                                        " starting point? (x,y)\n";
                                cin >> start;
                                cout << "What is the Line's"
                                " midpoint? (x,y)\n";
                                cin >> mid;
                                cout << "What is the Line's"
                                        " end point? (x,y)\n";
                                cin >> end;
                                shapesList += new Curve(start['X'],
                                    start['Y'], mid['X'],mid['Y'],
                                    end['X'],end['Y']);
                                cout << "Added :D\n";
                            } break;
                        }
                    } break;
                    case 2: {
                        cout << "\n\t2D - Sub(^2) Menu:\n"
                        "0) Back\n"
                        "1) Circle\n"
                        "2) Rectangle\n";
                        cin >> subsubmenu;
                        cin.ignore(INF_STREAM, '\n');
                        switch (subsubmenu) {
                            case 1: {
                                Point center;
                                double radius;
                                cout << "What is the Circle's"
                                        " center point? (x,y)\n";
                                cin >> center;
                                cout << "What is the Radius?\n";
                                cin >> radius;
                                shapesList += new Circle(center['X'],
                                    center['Y'], radius);
                                cout << "Added :D\n";
                            } break;
                            case 2: {
                                Point refP;
                                double length, width;
                                cout << "What is the rectangle's" 
                                        " bottom corner? (x,y)\n";
                                cin >> refP;
                                cout << "What is the Length?\n";
                                cin >> length;
                                cout << "What is the Width?\n";
                                cin >> width;
                                shapesList += new Rectangle(refP['X'],
                                    refP['Y'], length, width);
                                cout << "Added :D\n";
                            } break;
                        }
                    } break;
                    case 3: {
                        cout << "\n\t3D - Sub(^2) Menu:\n"
                        "0) Back\n"
                        "1) Sphere\n"
                        "2) Cone\n"
                        "3) Cube\n";
                        cin >> subsubmenu;
                        cin.ignore(INF_STREAM, '\n');
                        switch (subsubmenu) {
                            case 1: {
                                double x,y,z,radius;
                                char dummy;
                                cout << "What is the Sphere's"
                                        " center point? (x,y,z)\n";
                                cin >> dummy >> x >> dummy 
                                    >> y >> dummy >> z >> dummy;
                                cout << "What is the Radius?\n";
                                cin >> radius;
                                shapesList += new Sphere(x,y,z,radius);
                                cout << "Added :D\n";
                            } break;
                            case 2: {
                                double x,y,z,radius,height;
                                char dummy;
                                cout << "What is the Cone's"
                                        " center point? Defined as the "
                                        "center of the "
                                        "circular base. (x,y,z)\n";
                                cin >> dummy >> x >> dummy 
                                    >> y >> dummy >> z >> dummy;
                                cout << "What is the Radius?\n";
                                cin >> radius;
                                cout << "What is the Height?\n";
                                cin >> height;
                                shapesList += new Cone(x,y,z,
                                    radius, height);
                                cout << "Added :D\n";
                            } break;
                            case 3: {
                                double x,y,z,length;
                                char dummy;
                                cout << "What is the Cube's "
                                        "bottom corner point? (x,y,z)\n";
                                cin >> dummy >> x >> dummy 
                                    >> y >> dummy >> z >> dummy;
                                cout << "What is the Sidelength?\n";
                                cin >> length;
                                shapesList += new Cube(x,y,z,length);
                                cout << "Added :D\n";
                            } break;
                        }
                    } break;
                }
            } break;
            case 2: {
                size_t i;
                cout << "Enter the index of the "
                        "shape you want to remove:\n";
                cin >> i;
                shapesList.remove(i);
            } break;
            case 3: {
                size_t i;
                cout << "Enter the shape's index:\n";
                cin >> i;
                cout << "Shape: ";
                shapesList[i]->Print(cout);
                cout << "\n";
            } break;
            case 4: {
                size_t i;
                cout << "Enter the shape's index:\n";
                cin >> i;
                cout << "Shape: ";
                shapesList[i]->Print(cout);
                cout << "\n";
                if (Shape1D* filter1D = 
                    dynamic_cast<Shape1D*>(shapesList[i])) {
                    cout << "Length: "<<filter1D->length()<<"\n\n";
                } else if (Shape2D* filter2D = 
                    dynamic_cast<Shape2D*>(shapesList[i])) {
                    cout << "Perimeter: " << filter2D->perimeter() << "\n"
                         << "Area: " << filter2D->area() << "\n\n";
                } else if (Shape3D* filter3D = 
                    dynamic_cast<Shape3D*>(shapesList[i])) {
                    cout << "Volume: " << filter3D->volume() << "\n"
                         << "Surface Area: " << filter3D->surfaceArea() 
                         << "\n\n";
                }
            } break;
            case 5: {
                for (size_t i = 0; i < shapesList.getCount(); i++) {
                    cout << "Shape: ";
                    shapesList[i]->Print(cout);
                    cout << "\n";
                }
            } break;
            case 6: {
                for (size_t i = 0; i < shapesList.getCount(); i++) {
                    cout << "Shape: ";
                    shapesList[i]->Print(cout);
                    cout << "\n";
                    if (Shape1D* filter1D = 
                        dynamic_cast<Shape1D*>(shapesList[i])) {
                        cout << "Length: "<<filter1D->length()<<"\n\n";
                    } else if (Shape2D* filter2D = 
                        dynamic_cast<Shape2D*>(shapesList[i])) {
                        cout << "Perimeter: "<<filter2D->perimeter()<<"\n"
                             << "Area: " << filter2D->area() << "\n\n";
                    } else if (Shape3D* filter3D = 
                        dynamic_cast<Shape3D*>(shapesList[i])) {
                        cout << "Volume: " << filter3D->volume() << "\n"
                             << "Surface Area: " << filter3D->surfaceArea() 
                             << "\n\n";
                    }
                }
            } break;
            case 7: {
                exit = true;
            } break;
        }

    } while (!exit);
    cout << "Thanks, bye!\n";
    return 0;
}
