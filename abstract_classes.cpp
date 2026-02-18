#include<iostream>
#include<string>
#include<vector>
using namespace std;

// Abstract base class
class Shape {
protected:
    double height, width;

public:
    Shape(double h, double w) : height(h), width(w) {} // constructor

    //virtual function for area (can be overridden)
    virtual double area() {
        return 0.0;
    }

    // virtual function for displaying details
    virtual void display() {
        cout<< "\nShape Details : " << endl;
        cout<< "Height : " << height << endl;
        cout<< "Width : " << width << endl;
    }
};


// derived class : Triangle
class Triangle : public Shape {
    double angle;

public:
    Triangle(double h, double w, double a) : Shape(h, w), angle(a) {} // constructor

    //overridden area method
    double area() override {
        return 0.5 * height * width;
    }

    //overridden display method
    void display() override {
        Shape::display();  // call base class display
        cout<< "Angle : " << angle << endl;
    }
};

class Rectangle : public Shape {
public:
    Rectangle(double h, double w) : Shape(h, w) {} // constructor

    // overridden area method
    double area() override {
        return height * width;
    }

    // overridden display method
    void display() override {
        Shape::display(); // reuse base class display
    }
};

int main() {
    // Create objects of Rectangle and Triangle
    Rectangle r1(10.6, 8.0);
    Triangle t1(12.7, 8.9, 0.0); // angle = 0

    Shape* sh[2]; // array of base class pointers

    // Point to Rectangle object
    sh[0] = &r1;
    sh[0]->display();
    cout<< "\nArea of Rectangle using base class pointer : " << sh[0]->area();

    // Point to Triangle object
    sh[1] = &t1;
    sh[1]->display();
    cout<< "\nArea of Triangle using base class pointer : " << sh[1]->area();
    return 0;
}

