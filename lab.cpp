/*
// Composition Example (Owned Objects destroyed with owner)
#include<iostream>
using namespace std;
class Date {
    int day, month, year;

public:
    Date(int d, int m, int y) : day(d), month(m), year(y) {}

    void display() {
        cout<< day << '/' << month << '/' << year << endl;
    }
};

class Person {
    string name;
    int age;
    Date birthdate; // composition->Person class has-a Date class 

public:
    Person(string n, int a, Date b) : name(n), age(a), birthdate(b) {}

    void display() {
        cout<< "Name : " << name << "\nAge : " << age 
            << "\nBirthdate : ";
        birthdate.display();
    }
};

int main() {
    Date d(16, 4, 2005);
    Person p("Bilal", 19, d);
    d.display();
    p.display();
    return 0;
}
*/

// Aggregation Example (Owned objects exists independently)
#include<iostream>
#include<vector>
using namespace std;
class Car {
    string model, manufacturer;
    int year;
public:
    Car(string mod, string man, int y) : model(mod), manufacturer(man), year(y) {}

    void display() {
        cout<< "Model : " << model << "\nManufacturer : " << manufacturer
            << "\nYear : " << year << endl;
    }
};

class Garage {
    vector<Car*> cars; // aggregation : only holds references (not ownership)
public:
    void addCar(Car* car) {
        cars.push_back(car);
    }

    void displayCars() {
        for(auto &car : cars) {
            car->display();
        }
    }
};

int main() {
    Car c1("Corolla", "Toyota", 2010);
    Car c2("Mustang", "Ford", 1999);
    
    Garage garage;
    garage.addCar(&c1);
    garage.addCar(&c2);

    // garage.displayCars();
    return 0;
}