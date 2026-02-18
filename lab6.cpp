/*
//q # 1
#include<iostream>
using namespace std;

class Rectangle {
public:
    float length, width;

    float area(float l, float w) {
        return l * w;
    }

    float perimeter(float l, float w) {
        return 2 * (l + w);
    }
};

int main() {
    Rectangle r1;
    cout<< "Enter length : ";
    cin>> r1.length;
    cout<< "Enter width : ";
    cin>> r1.width;
    cout<< "Area : " << r1.area(r1.length, r1.width) << endl;
    cout<< "Perimeter : " << r1.perimeter(r1.length, r1.width) << endl;
    return 0;
}

//q # 2
#include<iostream>
#include<cmath>
using namespace std;

class Circle {
public:
    float radius;

    float area(float r) {
        return 3.14 * pow(r, 2);
    }
    float circumference(float r) {
        return 2 * 3.14 * r;
    }
};
int main() {
    Circle c1;
    cout<< "Enter radius : ";
    cin>> c1.radius;
    cout<< "Area : " << c1.area(c1.radius) << endl;
    cout<< "Circumference : " << c1.circumference(c1.radius) << endl;
    return 0;
}

// q # 3
#include<iostream>
#include<string>
using namespace std;
class Employee {
private:
    double salary;
public:
    string name;

    Employee(string name, double salary) {
        this->name = name;
        this->salary = salary;
    }
    void getInfo() {
        cout<< "=====> Employee Details <=====\n";
        cout<< "Name : " << name << endl;
        cout<< "Salary : " << salary << endl;
    }
};
int main() {
    Employee e1("Bilal", 50000);
    e1.getInfo();
    return 0;  
}

// q # 4
#include<iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    BankAccount(string n, int num, double bal) {
        this->accountHolder = n;
        this->accountNumber = num;
        this->balance = bal;
    }

    void deposit(double amount) {
        if(amount > 0) {
            cout<< "Deposit Succeeded!\n";
            balance += amount;
        }
        else cout<< "Invalid Transaction!\n";
    }

    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            cout<< "Withdraw Succeeded!\n";
            balance -= amount;
        } 
        else cout<< "Insufficient Transaction!\n";
    }

    void showData() {
        cout<< "===== Account Details =====\n"; 
        cout<< "Name : " << accountHolder << endl;
        cout<< "Account Number : " << accountNumber << endl;
        cout<< "Balance : " << balance << endl;
    }
};
int main() {
    BankAccount acc("Bilal", 69, 100000);
    acc.showData();
    cout<< "Enter amount to deposit : ";
    double money;
    cin>> money;
    acc.deposit(money);
    cout<< "Enter amount to withdraw : ";
    double money1;
    cin>> money1;
    acc.withdraw(money1);
    acc.showData();
    return 0;
}

// q # 5
#include<iostream>
using namespace std;

class Car {
public:
    string brand;
    string model;
    int year;

    Car(string b, string m, int y) {
        brand = b;
        model = m;
        year = y;
    }

    void showDetails() {
        cout<< "====> Details of Car <====\n";
        cout<< "Name : " << brand << endl;
        cout<< "Model : " << model << endl;
        cout<< "Year : " << year << endl;
    }
};
int main() {
    Car c1("Toyota GR Supar", "mk5", 2005);
    c1.showDetails();
    return 0;
}

*/
// q # 6
#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    // Constructor
    Fraction(int num, int den) : numerator(num), denominator(den) {}

    // Function to simplify the fraction
    void simplify() {
        int gcd = 1;
        for(int i=1; i <= numerator && i <= denominator; i++) {
            if(numerator % i == 0 && denominator % i == 0) {
                gcd = i;
            }           
        }
        numerator /= gcd;
        denominator /= gcd;
    }

    int getNumerator() {
        return numerator;
    }

    int getDenominator() {
        return denominator;
    }
};

int main() {
    Fraction frac(4, 20);
    frac.simplify();
    cout<< "Simplified Fraction : " << frac.getNumerator() << "/" << frac.getDenominator() << endl;
    return 0;
}