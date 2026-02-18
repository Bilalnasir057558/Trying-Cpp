/*
#include<iostream>
using namespace std;
int main()
{

	//PROGRAM TO SWAP TWO NOS. 
	int a = 2;
	int b = 3;
	cout<< "Before Swapping: a = " << a << " b = " << b << endl;
	int temp;
	temp = a;
	a = b;
	b = temp;
	cout<< "After Swapping: a = " << a << " b = " << b ;
	return 0;	

	//PROGRAM TO PRINT ASCII VALUE OF A CHARACTER
	char ch;
	cout<< "Enter any character : ";
	cin>> ch;
	int a = ch;
	cout<< "The ASCII value = " << a; 
	return 0;
}

	//PROGRAM TO CONVERT FAHRENHEIT TO CELSIUS
#include<iostream>
using namespace std;
float temp_celsius(float a)
{
	float celsius = (a - 32) * 5 / 9;
	return celsius;
}
int main()
{
	float n;
	cout<< "Enter the temperature (in fahrenheit) : ";
	cin>> n;
	cout<< "Temperature (in celsius) : " << temp_celsius(n);
	return 0;
}

	//PROGRAM TO CHECK WHETHER A CHARACTER IS A VOWEL OR NOT
#include<iostream>	
using namespace std;
void isVowel(char a){
	if(a == 'a'|| a == 'e'|| a == 'i'||a == 'o'||a == 'u'||
	a == 'A'||a == 'E'||a == 'I'||a == 'O'||a == 'U'){
		cout<< "Vowel!";
	}
	else{
		cout<< "Consonant!";
	}
}
int main()	
{
	char n;
	cout<< "Enter any character : ";
	cin>> n;
	isVowel(n);
}	
	
	//PROGRAM TO CHECK A LEAP YEAR
#include<iostream>	
using namespace std;	
bool isLeap(int a){
	if(a % 400 == 0){
		return 1;
	}
	else if(a % 100 == 0){
		return 0;
	}
	else if(a % 4 == 0){//leap year if not divisible by 100
    // but divisible by 4
		return 1;
	}
	else{
		return 0;
	}
}
int main()
{
	int n;
	cout<< "Enter the year : ";
	cin>> n;
	bool ans = isLeap(n);
	if(ans){
		cout<< n << " is a leap year!";
	}
	else{
		cout<< n << " is not a leap year!";
	}
}

	//PROGRAM TO PRINT MULTIPLICATION TABLE OF NO
#include<iostream>	
using namespace std;
void table(int a){
	for(int i = 1; i <= 10; i++){
		cout<< a << " * " << i << " = " << a * i <<endl;
	}
}
int main()
{
	int n;
	cout<< "\n\t---MULTIPLICATION TABLE---" << endl;
	cout<< "Enter the number : ";
	cin>> n;
	table(n);
	return 0;
	
}
*/
