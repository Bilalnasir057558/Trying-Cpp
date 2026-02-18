    //EXAMPLE OF SHALLOW COPY
/*
#include<iostream>
#include<string>
using namespace std;
class Student {
public:
    string name;
    double* cgpaPtr;

    Student(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double; //allocate new memory to ptr
        *cgpaPtr = cgpa; //storing value of cgpa at newly allocated memory
    }

    // Student(Student &obj) {
    //     this->name = obj.name;
    //     this->cgpaPtr = obj.cgpaPtr;
    // }

    void getInfo() {
        cout<< "Name : " << name << endl;
        cout<< "cgpa : " << *cgpaPtr << endl;
    }
};
int main() {
    Student s1("Bilal", 3.97);
    s1.getInfo();
    Student s2(s1); //e.g Ali
    s2.name = "ali";
    *(s2.cgpaPtr) = 3.6; //changing the cgpa of ALi
    // s1.getInfo(); // we don't expect modification in Bilal 
                // but changing is made due to same memory address of cgpa 
                // It is a problem with shallow copy
    cout<< "\n";
    s1.getInfo();
    s2.getInfo();
    return 0;
}
    */

    //EXAMPLE OF DEEP COPY
#include<iostream>
#include<string>
using namespace std;
class Student {
public:
    string name;
    double* cgpaPtr;

    Student(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double; 
        *cgpaPtr = cgpa; 
    }

    Student(Student &obj) {
        this->name = obj.name;
        cgpaPtr = new double; // again dynamically allocate new memory to cgaptr
        *cgpaPtr = *obj.cgpaPtr; //storing same cgpa value in both addresses
    }

    void getInfo() {
        cout<< "Name : " << name << endl;
        cout<< "cgpa : " << *cgpaPtr << endl;
    }
};
int main() {
    Student s1("Bilal", 3.97);
    Student s2(s1); //e.g Ali
    s2.name = "Ali";
    *(s2.cgpaPtr) = 3.6; //changing the cgpa of ALi
    s1.getInfo(); 
    s2.getInfo();
    return 0;
}
/*
*/
/*
    //DESTRUCTOR
#include<iostream>
using namespace std;
class Student {
public:
    string name;
    double *cgpaPtr;

    //constructor
    Student(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double; //dynamically allocation of memory
        *cgpaPtr = cgpa;
    }

    //destructor
    ~Student() {
        cout<< "Hi, I delete everything\n";
        delete cgpaPtr; // free the dynamically allocated memory i.e. the memory pointed by cgpaPtr
    }

    void getInfo() {
        cout<< "Name : " << name << endl;
        cout<< "cgpa : " << *cgpaPtr << endl;
    }
};

int main() {
    Student s1("Bilal", 3.97);
    s1.getInfo();
    return 0;
}
*/