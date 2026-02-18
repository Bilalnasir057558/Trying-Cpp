/*
#include<iostream>
using namespace std;
float areaRect(int l, int w){
	float area = l * w;
	return area; 
}
int main()
{
	float length, width;
	cout<< "Enter length : ";
	cin>> length;
	cout<< "Enter width : ";
	cin>>width;
	float ans = areaRect(length, width);
	cout<< "Area of Rectangle = " << ans;
}


#include<iostream>
using namespace std;
bool isEven(int n){
	if(n % 2 == 0) return true;
	else return false;
}
int main()
{
	int num;
	cout<< "Enter any number : ";
	cin>> num;
	if(isEven(num)) cout<< num << " is Even!" << endl;
	else cout<< num << " is Odd!" << endl;
	return 0;
}


#include<iostream>
using namespace std;
void fibonacci(int n){
	int a = 0, b = 1;
	cout<< "Fibonacci Series: " << a << " " << b << " ";
	for(int i=0; i<n-2; i++){
		int sum = a + b;
		cout<< sum << " ";
		a = b;
		b = sum;
	}
}
int main()
{
	int num;
	cout<< "Enter number of terms for fibonacci series : ";
	cin>> num;
	fibonacci(num);
	return 0;
}
		

#include<iostream>
using namespace std;
void maximumNum(int a, int b, int c){
	int max;
	if(a > b & a > c) max = a;
	else if(b > c) max = b;
	else max = c;
	cout<< "Maximum number: " << max;
}
int main()
{
	int a, b, c;
	cout<< "Enter first number : ";
	cin>> a;
	cout<< "Enter second number : ";
	cin>> b;
	cout<< "Enter third number : ";
	cin>> c;
	maximumNum(a, b, c);
}


#include<iostream>
#include<string>
using namespace std;
void ReverseStr(string phrase){
	string reverse = "";
	for(int i=phrase.length()-1; i>=0; i--){
		reverse += phrase[i];
	}
	cout<< "Reversed string : " << reverse;
}
int main()
{
	string str;
	cout<< "Enter any string: ";
	getline(cin, str);
	ReverseStr(str);
}
	

#include<iostream>
using namespace std;
bool isPrime(int n){
	bool prime = 1;
	if(n == 1 | n == 2) prime = 1;
	for(int i=2; i<n; i++){
		if(n % i == 0){
			prime = 0;
			break;	
		}
	}
	return prime;
}
int main()
{
	int n;
	cout<< "Enter any number : ";
	cin>> n;
	if(isPrime(n)) cout<< n << " is prime!";
	else cout<< n << " is not prime!";
}
	

#include<iostream>
using namespace std;
int factorial(int n){
	if(n == 1 | n == 0) return 1;
	int fact = 1;
	for(int i=2; i<=n; i++){
		fact *= i;
	}
	return fact;
}
int main()
{
	int num;
	cout<< "Enter any number : ";
	cin>> num;
	cout<< "Factorial of " << num << " : " << factorial(num);
}


#include<iostream>
using namespace std;
void simpleInterest(float P, float R, float T){
	float sim_int = (P * R * T) / 100; 
	cout<< "Simple Interest : " << sim_int;
}
int main()
{
	float Principal_amount, rate, time;
	cout<< "Enter Principal Amount : ";
	cin>> Principal_amount;
	cout<< "Enter Rate : ";
	cin>> rate;
	cout<< "Enter Time Period : ";
	cin>> time;
	simpleInterest(Principal_amount, rate, time);
}
	

#include<iostream>
using namespace std;
bool leapYear(int year){
	if((year%400 == 0) || (year%4 == 0 && year%100 != 0))
	{
		return true;
	}
	return false;
}
int main()
{
	int n;
	cout<< "Enter the year : ";
	cin>> n;
	if(leapYear(n)) cout<< n << " is a leap year.";
	else cout<< n << " is not a leap year.";
}
	

#include<iostream>
#include<cmath>
using namespace std;
int isArmstrong(int num) {
	int sum = 0;
	int original_num = num;
	int digits = 0;
	
	// Find the number of digits
	while(num != 0) {
		num /= 10;
		digits++;
	}
	
	num = original_num; // Restore the original number
	
	// Calculate the sum of each digit raised to the power of 'digits'
	while(num != 0) {
		int digit = num % 10;
		sum += pow(digit, digits);
		num /= 10;
	}
	return sum;
}

int main()
{
	int n;
	cout<< "Enter a number : ";
	cin>> n;
	if(isArmstrong(n) == n) cout<< n << " is an Armstrong number.";
	else cout<< n << " is not an Armstrong number";
}
	

#include<iostream>
using namespace std;
int sum_avg(int a, int b){
	int sum = a + b;
	int avg = sum / 2;
	cout<< "Sum is : " << sum << endl;
	cout<< "Average is : " << avg;
}
int main()
{
	int first, second;
	cout<< "Enter first number : ";
	cin>> first;
	cout<< "Enter second number : ";
	cin>> second;
	sum_avg(first, second);
}
	

#include<iostream>
using namespace std;
int main(){
	int n;
	cout<< "Enter amount in rupees : ";
	cin>> n;
	int thous = n / 1000;
	n -= (thous * 1000);
	int five_hun = n / 500;
	n -= (five_hun * 500);
	int hund = n / 100;
	n -= (hund * 100);
	int fif = n / 50;
	n -= (fif * 50);
	int ten = n / 10;
	n -= (ten * 10);
	int five = n / 5;
	n -= (five * 5);
	int two = n / 2;
	n -= (two * 2);
	int one = n;
	cout<< "1000's in the given amount is: " << thous << endl;
	cout<< "500's in the given amount is: " << five_hun << endl;
	cout<< "100's in the given amount is: " << hund << endl;
	cout<< "50's in the given amount is: " << fif << endl;
	cout<< "10's in the given amount is: " << ten << endl;
	cout<< "5's in the given amount is: " << five << endl;
	cout<< "2's in the given amount is: " << two << endl;
	cout<< "1's in the given amount is: " << one << endl; }

	
#include<iostream>
using namespace std;
int main()
{
	float temp;
	cout<< "Enter the Fahrenheit temperature : ";
	cin>> temp;
	float temp_c = (temp - 32) * 5/9;
	cout<< "Celsius Temperature : " << temp_c;
}


#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<< "Enter a 2 digit integer value : ";
	cin>> num;
	int ten = num % 10;
	int one = num / 10;
	int reversed_int = ten * 10 + one;
	cout<< "Reverse of this value is : " << reversed_int;
}
	*/
/*
*/
#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hours, minutes, seconds;

    // Prompt user for input
    cout << "Enter time in seconds: ";
    cin >> totalSeconds;

    // Conversion logic
    hours = totalSeconds / 3600;
    totalSeconds %= 3600;
    minutes = totalSeconds / 60;
    seconds = totalSeconds % 60;

    // Output the result
    cout << "Time: " << hours << " hour(s), " << minutes << " minute(s), " << seconds << " second(s)." << endl;

    return 0;
}
