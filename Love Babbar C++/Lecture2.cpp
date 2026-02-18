/*
#include<iostream>
using namespace std;
int main()
{

	//FIRST PROGRAM
    cout<< "Hello World" <<endl;
    
    //INITIALIZATION
    int a = 123;
    cout<< a <<endl;
    
    char ch = 'b';
    cout<< ch <<endl;
    
    bool bl = true;
    cout<< bl <<endl;
    
    float f = 4.25;
    cout<< f <<endl;
    
    double d = 2.6385593;
    cout<< d <<endl;
    
    // SIZES OF DIFFERENT DATATYPES
    int size1 = sizeof(a);
    cout<< "Size of a : " << size1 <<endl;
    
    int size2 = sizeof(ch);
    cout<< "Size of ch : " << size2 <<endl;
    
    int size3 = sizeof(bl);
    cout<< "Size of bl : " << size3 <<endl;
    
    int size4 = sizeof(f);
    cout<< "Size of f : " << size4 <<endl;
    
    int size5 = sizeof(d);
    cout<< "Size of d : " << size5 <<endl;

	//TYPE CASTING
	int a = 'a';
	cout<< a <<endl;
	
	char ch = 98;
	cout<< ch <<endl;
	
	char ch1 = 123456;
	cout<< ch1 <<endl;
	
	int b = -5;
	cout<< b <<endl;
	
	float a = 6.43;
	float b = int(a); //it gives 6
	cout<< b <<endl;

	unsigned int a = 123;
	cout<< a <<endl;
	
	unsigned int b = -123;
	cout<< b <<endl;  // This gives a huge number because when -123 is stored, MSB becomes 1.
	// When it is printed, compiler reads it as unsigned. Therefore, gives a huge number.

	
	// DIVISION
	int a = 2/5;
	cout<< a <<endl;
	
	float b = 2.0/5;
	cout<< b <<endl;

	int c = 2.0/5; 
	cout<< c <<endl; //it gives 0 because 0.4 is converted into integer which is 0


	//RELATIONAL OPERATORS
	int a = 10;
	int b = 20;
	cout << "\n \t Relational Operators" <<endl;
	cout << "\t     ===========";
	cout << "\n \t" << (a == b)<<endl;
	cout << "\n \t" << (a != b) <<endl;
	cout << "\n \t" << (a < b)<<endl;
	cout << "\n \t" << (a > b) <<endl;
	cout << "\n \t" << (a <= b) <<endl;
	cout << "\n \t" << (a >= b) <<endl;

}
*/

/*
//SIMPLE CALCULATOR 
#include<iostream>
using namespace std;
int main()
{
	int a, b, add, sub, mul, rem;
	float div;
	cout<< "\tSIMPLE CALCULATOR" <<endl;
	cout<< "\t=================" <<endl;
	cout<< "Enter the value of a : ";
	cin>> a;
	cout<< "Enter the value of b : ";
	cin>> b;
	add = a + b;
	sub = a - b;
	mul = a * b;
	div = a / b;
	rem = a % b;
	cout<< "\nAddition of " << a << " and " << b << " = " << add;
	cout<< "\nSubtraction of " << a << " and " << b << " = " << sub;
	cout<< "\nMultiplication of " << a << " and " << b << " = " << mul;
	cout<< "\nDivision of " << a << " and " << b << " = " << div;
	cout<< "\nRemainder of modulus division of " << a << " and " << b << " = " << rem;
	
	return 0;	
}
*/
