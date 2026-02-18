#include<iostream>
using namespace std;
class Employee
{
    private:
        int a, b, c;
    public:
        int d, e;
        void setData(int a1, int b1, int c1);
        void getData() {
            cout<< "Value of a : " << a << endl;
            cout<< "Value of b : " << b << endl;
            cout<< "Value of c : " << c << endl;
            cout<< "Value of d : " << d << endl;
            cout<< "Value of e : " << e << endl;
        }
};
//“setData” function was defined outside the “employee” class by using a scope resolution operator(::)
// “setData” function is used to assign values to the private member of the class. 
void Employee :: setData(int a1, int b1, int c1) {
    a = a1;
    b = b1;
    c = c1;
}
int main()
{
    Employee Bilal;
    // Bilal.a = 23; => this will throw an error as a is private
    Bilal.d = 4;
    Bilal.e = 5;
    Bilal.setData(1, 2, 3);
    Bilal.getData();
    return 0;
}