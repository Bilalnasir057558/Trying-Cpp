/*
//Abstraction
//Abstract Classes
#include<iostream>
using namespace std;

class Shape { // abstract class
public: 
    virtual void draw() = 0; //pure virtual function
};

class Circle : public Shape {
public:
    void draw() {
        cout<< "Draw a circle\n";
    }
};

int main() {
    Circle c1;
    c1.draw();
    return 0;
}

//Static Variables in Function
#include<iostream>
using namespace std;

void fun() {
    int x = 0;
    cout<< "x : " << x << endl;
    x++;
}
int main() {
    fun(); // 0
    fun(); // 0
    fun(); // 0
    // because in call stack the variable x is initialized and deleted(when the function ends) again and again.
    // Therefore, it prints 0;
    return 0;
}
    
//However, if we make this variable static(means now it is created in another space in memory outside stack),
//it is only created once and if the function ends, it is not destroyed b/c it is in another space.
#include<iostream>
using namespace std;

void fun() {
    static int x = 0;
    cout<< "x : " << x << endl;
    x++;
}
int main() {
    fun(); // 0
    fun(); // 1
    fun(); // 2
    return 0;
}
*/
//Static Variables in Class
#include<iostream>
using namespace std;

class ABC {
public:
    ABC() {
        cout<< "constructor\n";
    }

    ~ABC() {
        cout<< "destructor\n";
    }
};

int main() {
    if(true) {
        static ABC obj1;  // it is created for lifetime of the program
    }
    cout<< "end of main function\n";
    return 0;
}
