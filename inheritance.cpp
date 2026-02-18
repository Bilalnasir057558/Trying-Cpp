/*
#include<iostream>
#include<string>
using namespace std;

class Person {
public:
    string name;
    int age;
    
    //parameterized custom parent class constructor
    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }
    
    Person() {
        cout<< "I am a Parent class constructor" << endl;
    }

    ~Person() {
        cout<< "I am a Parent class destructor" << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    //custom parameterized child class constructor
    Student(string name, int age, int rollNo) : Person(name, age) {
        this->rollNo = rollNo;
    }

    Student() {
        cout<< "I am a Child Class Constructor" << endl;
    }
    
    void getInfo() {
        cout<< "Name : " << name << endl;
        cout<< "Age : " << age << endl;
        cout<< "Roll # : " << rollNo << endl;
    }

    ~Student() {
        cout<< "I am a child class destructor" << endl;
    }
};

int main() {
    Student s1("Bilal", 19, 69);
    Student s2;
    s1.getInfo();
    return 0;
}
    

//Example 1:Program to Demonstrate the Simple Inheritance of a Class
#include<iostream>
using namespace std;

class Parent {
public:
    int id_p;
    void printID_p() {
        cout<< "Base ID : " << id_p << endl;
    }
};

class child : public Parent {
public:
    int id_c;
    void printID_c() {
        cout<< "Child ID : " << id_c << endl;
    }
};

int main() {
    child obj1;
    obj1.id_p = 9;
    obj1.printID_p();

    obj1.id_c = 10;
    obj1.printID_c();
    return 0;
}
*/
//Example 2: Access the Inherited Members of the Base Class in Derived Class
#include<iostream>
using namespace std;

class Base {
public:
    int publicVar;

    void display() {
        cout<< "Value of publicVar : " << publicVar << endl;
    }
};

class Derived : public Base {
public:

    //function to display inherited member
    void displayMember() {
        display(); // accessing public base class member function
    }

    //function to modify inherited member
    void modifyMember(int pub) {
        publicVar = pub;
    }
};

int main() {
    Derived obj;
    // obj.publicVar = 5;
    obj.modifyMember(5);
    obj.displayMember();


    obj.modifyMember(10);
    obj.displayMember();
    return 0;
}
/*
//Example 3: Program to show different kinds of Inheritance Modes and their Member Access Levels
#include<iostream>
using namespace std;

class A {
public:
    int x;
protected:
    int y;
private:
    int z;
};

class B : public A {
    // x is public
    // y is protected
    // z is not accessible from B
};

class C : protected A {
    // x is protected
    // y is protected
    // z is not accessible from C
};

class D : private A {
    //x is private
    //y is private
    //z is not accessible from D
};

// Example 4: Program to Access the Private Members of the Base Class in Derived Class
#include<iostream>
using namespace std;

class Base {
private:
    int privateVar;

public:
    // Constructor to initialize privateVar
    Base(int val) : privateVar(val) {
    }

    // Public getter function to get the value of privateVar
    int getPrivateVar() const {
        return privateVar;
    }

    // Public setter function to set the value of privateVar
    void setPrivateVar(int val) {
        privateVar = val;
    }
};

class Derived : public Base {
public:
    // Constructor to initialize the base class
    Derived(int val) : Base(val) {}

    // Function to display the private member of the base class
    void displayPrivateVar() {
        cout<< "Value of privateVar in Base class : " << getPrivateVar() << endl;
    }
    // Function to modify the private member of the base class
    void modifyPrivateVar(int val) {
        setPrivateVar(val);
    }
};

int main() {
    Derived obj(10);
    obj.displayPrivateVar();
    obj.modifyPrivateVar(20);
    obj.displayPrivateVar();
    return 0;
}

//Single Inheritance
#include<iostream>
using namespace std;
class Vehicle {
public:
    Vehicle() {
        cout<< "This is a vehicle" << endl;
    }
};
class Car : public Vehicle {
public:
    Car() {
        cout<< "This vehicle is Car" << endl;
    }
};

int main() {
    Car bmw;
    return 0;
}

//Multi-level Inheritance
#include<iostream>
#include<string>
using namespace std;

class Person {
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int rollNo;
};

class GradStudent : public Student {
public:
    string researchArea;
};

int main() {
    GradStudent s1;
    s1.name = "John";
    s1.researchArea = "Fluid Dynamics";
    cout<< "Name : " << s1.name << endl;
    cout<< "Research Area : " << s1.researchArea << endl;
    return 0;
}

// Multiple Inheritance
#include<iostream>
#include<string>
using namespace std;

class Student {
public:
    string name;
    int age;
};

class Teacher {
public:
    string subject;
    double salary;
};

class TA : public Student, public Teacher {
};

int main() {
    TA t1; 
    t1.name = "John";
    t1.subject = "Calculus";
    cout<< "Name : " << t1.name << 
            "\nSubject : " << t1.subject << endl;
    return 0;
}

//Hierarchical Inheritance
#include<iostream>
#include<string>
using namespace std;

class Person {
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int rollNo;
};

class Teacher : public Person {
public:
    string subject;
    double salary;
};

int main() {
    Student s1;
    s1.name = "John";
    s1.rollNo = 123;
    Teacher t1;
    t1.name = "Eric";
    t1.subject = "Calculus";
    cout<< s1.name << ',' << s1.rollNo << 
         '\n' << t1.name << ',' << t1.subject << endl;
}
*/