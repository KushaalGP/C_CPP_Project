#include<iostream>
#include<cmath>
using namespace std;


// Using this namespace to group geomotery related functions.

namespace Geometry { 
    double tsa_cuboid(double length,double breadth, double height) { // TSA of Cuboid  = 2 (LB + BH + HL)
        return 2*(length * breadth + breadth * height + height * length);

    }

    double volume_cylinder( double radius, double height) { // Vol of Cylinder = PI * r^2 * h
        return M_PI * radius * radius * height;
    }
}

int main(){

    double l, b, h;
    double r, ch;

    cout << "Enter length, breadth, height of a cuboid: " << endl;
    cin >> l >> b >> h;

    cout << "Enter radius and height of cylinder: " << endl;
    cin >> r >> ch;

    // Using Namespace for TSA of Cuboid. 
    cout << "Total Surface Area of a Cuboid: "<< Geometry::tsa_cuboid(l,b,h) << endl;

    // Using Directive to find cylinder's volume with the help of Geometry namespace;
    using namespace Geometry;
    cout << "Volume of Cylinder: " << volume_cylinder(r, ch) << endl;

    
    return 0;
}