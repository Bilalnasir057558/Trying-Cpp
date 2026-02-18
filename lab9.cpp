/*
// Q # 1 : Shape Area Calculation
#include<iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
};

class Circle : public Shape {
    int radius;

public:
    Circle(int r) : radius(r) {};

    double area() const override {
        return 3.14 * radius * radius;
    }
};

class Rectangle : public Shape {
    int length, width;

public:
    Rectangle(int l, int w) : length(l), width(w) {};

    double area() const override {
        return length * width;
    }
};

int main() {
    Circle c(2);
    Rectangle r(2, 4);

    Shape* circle = &c;
    Shape* rectangle = &r;

    cout<< "Area of Circle : " << circle->area() << endl;
    cout<< "Area of Rectangle : " << rectangle->area() << endl;
    return 0;
}
    


//Q # 2 :   Employee Salary Calculation
#include<iostream>
using namespace std;

class Employee {
public:
    virtual double calculateSalary() const = 0;
};

class PermanentEmployee : public Employee {
    double basicSalary;
    double bonus;
public: 
    PermanentEmployee(double sal, double bon) 
        : basicSalary(sal), bonus(bon) {}

    double calculateSalary() const override {
        return basicSalary + bonus;
    }
};

class ContractEmployee : public Employee {
    double hourlyRate;
    int hoursWorked;
public:
    ContractEmployee(double h_rate, int h_work) 
        : hourlyRate(h_rate), hoursWorked(h_work) {}

    double calculateSalary() const override {
        return hourlyRate * hoursWorked;
    }
};

int main() {
    PermanentEmployee pEmp(30000, 5000);    // Basic: 30000, Bonus: 5000
    ContractEmployee cEmp(500, 40);         // Rate: 500, Hours: 40

    Employee* emp1 = &pEmp;
    Employee* emp2 = &cEmp;

    cout<< "Salary of Permanent Employee : " << emp1->calculateSalary() << endl;
    cout<< "Salary of Contract Employee : " << emp2->calculateSalary() << endl;

    return 0;
}
    

//Q # 3 : Vehicle Fuel Efficiency
#include<iostream>
using namespace std;

class Vehicle {
public:
    virtual int fuelEfficiency() const = 0;
};

class Car : public Vehicle {
    int distance, fuelAmount;

public:
    Car(int d, int f) : distance(d), fuelAmount(f) {}

    int fuelEfficiency() const override {
        return distance / fuelAmount;
    }
};

class Truck : public Vehicle {
    int distance, fuelAmount;

public:
    Truck(int d, int f) : distance(d), fuelAmount(f) {}

    int fuelEfficiency() const override {
        return distance / fuelAmount;
    }
};

int main() {
    Car c(400, 20);  // 400 km, 20 liters
    Truck t(200, 20);  // 200 km, 20 liters

    Vehicle* v1 = &c;
    Vehicle* v2 = &t;

    cout<< "Fuel Efficiency of Car : " << v1->fuelEfficiency() << "km/L" << endl;
    cout<< "Fuel Efficiency of Truck : " << v2->fuelEfficiency() << "km/L" << endl;
    
    return 0;
}

// Q # 4 : Payment Processing System
#include<iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() const = 0;
};

class CreditCardPayment : public Payment {
public:
    void processPayment() const override {
        cout<< "Processing Credit Card Payment...\n";
    }
};

class PaypalPayment : public Payment {
public:
    void processPayment() const override {
        cout<< "Processing Paypal Payment...\n";
    }
};

int main() {
    CreditCardPayment c;
    PaypalPayment p;

    Payment* p1 = &c;
    Payment* p2 = &p;

    p1->processPayment();
    p2->processPayment();

    return 0;
}
    */

// Q # 5 : Animal Sound Simulation
#include<iostream>
using namespace std;

class Animal {
public: 
    virtual void makeSound() const = 0;
};

class Dog : public Animal {
public: 
    void makeSound() const override {
        cout<< "Dog says: Woof! Woof!\n";
    }
};

class Cat : public Animal {
public: 
    void makeSound() const override {
        cout << "Cat says: Meow! Meow!\n";
    }
};

int main() {
    Dog d;
    Cat c;

    Animal* a1 = &d;
    Animal* a2 = &c;

    a1->makeSound();
    a2->makeSound();

    return 0;
}
/*
*/