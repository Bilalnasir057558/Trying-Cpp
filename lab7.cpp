
// question 1
#include<iostream>
using namespace std;
class Vehicle {
public:
    void move() {
        cout<< "Vehicle is moving." << endl;
    }
};

class Car : public Vehicle {
public:
    void move() {
        cout<< "Car is moving." << endl;
    }
};

int main() {
    Vehicle v;
    Car c;
    v.move();
    c.move();
    return 0;
}
/*
*/

// question 2
#include<iostream>
using namespace std;
class Person {
public:
    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }
};
class Student : public Person {
public: 
    int studentID;

    Student(string name, int age, int studentID) : Person(name, age) {
        this->studentID = studentID;
    }
    void display() {
        cout<< "\nName : " << name;
        cout<< "\nAge : " << age;
        cout<< "\nID : " << studentID << endl;
    }
};
int main() {
    Student s("Bilal", 20, 69);
    s.display();
    return 0; }


//question 3
#include<iostream>
using namespace std;
class Shape {
public: 
    void draw() {
        cout<< "Drawing Shape" << endl;
    }
};
class Circle : public Shape {
public: 
    void draw() {
        cout<< "Drawing Circle" << endl;
    }
};
class Square : public Shape {
public:
    void draw() {
        cout<< "Drawing Square" << endl;
    }
};
int main() {
    Shape s;
    Circle c;
    Square sq;
    s.draw();
    c.draw();
    sq.draw();
    return 0;
}

// question 4
#include<iostream>
using namespace std;
class Base {
private:
    int privateVar = 1;
protected:
    int protectedVar = 2;
public:
    int publicVar = 3;
};
class Derived : public Base {
public:
    void showAccess() {
        // cout<< "Private : " << privateVar << endl; // error
        cout<< "Protected : " << protectedVar << endl;
        cout<< "Public : " << publicVar << endl;
    }
};
int main() {
    Derived d;
    d.showAccess();
    return 0;
}



//question 5
#include<iostream>
using namespace std;
class Shape {
public:
    string color;
    
    Shape(string c) : color(c) {}

    virtual double area()  = 0;

    virtual void display() {
        cout<< "Color : " << color << endl;
    }

};
class Rectangle : public Shape {
public:
    double width, height; 

    Rectangle(string c, double w, double h) : Shape(c) {
        width = w;
        height = h;
    }

    double area() override {
        return width * height;
    }

    void display() override {
        cout<< "Rectangle Details:\n";
        Shape::display();
        cout << "Width : " << width << "\nHeight : " << height
             <<"\nArea : " << area() << endl;
    }
};
class Circle : public Shape {
public:
    double radius;

    Circle(string c, double r) : Shape(c) {
        radius = r;
    }

    double area() override {
        return 3.14 * radius * radius;    
    }

    void display() override {
        cout<< "Circle Details:\n";
        Shape::display();
        cout<< "Radius : " << radius << "\nArea : " << area() << endl;
    }
};

int main() {
    Shape* shapes[2];
    shapes[0] = new Rectangle("blue", 3.0, 2.0);
    shapes[1] = new Circle("orange", 4.0);
    
    for(int i=0; i<2; i++) {
        cout<< "---------------------\n";
        shapes[i]->display();
    }

    for(int i=0; i<2; i++) {
        delete shapes[i];
    }
    return 0;
}
/*