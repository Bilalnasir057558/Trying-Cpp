/*
//1
#include<iostream>
using namespace std;
int main()
{
	char num;
	cout<< "Enter any character : ";
	cin>> num;
	int c = num;
	if(c > 64 && c < 91) 
		cout<< "Capital letter";
	else if(c > 96 && c < 123 )
		cout<< "Small letter";
	else if(c > 47 && c < 58)
		cout<< "Digit";
	else cout<< "Special symbol";
	return 0;
}

//2
#include<iostream>
using namespace std;
float calculateCallCost(int calls) {
	float amount;
	if(calls <= 100) amount = 200;
	else if(calls <= 150){
		amount = 200 + (calls - 100) * 0.60;
	}
	else if(calls <= 200) {
		amount = 200 + (50 * 0.60) + (calls - 150) * 0.50;
	}
	else{
		amount = 200 + (50 * 0.60) + (50 * 0.50) + (calls - 200) * 0.40;
	}
	return amount;
}
int main()
{
	int n;
	cout<< "Enter number of calls : ";
	cin>> n;
	float bill = calculateCallCost(n);
	cout<< "Telephone Bill : Rs." << bill << endl;
	return 0;
}

//3
#include<iostream>
#include<string>
#include<cctype>
using namespace std;
bool isStrongPassword(const string &password) {
	if(password.length() < 8) return 0;
	bool hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
	for(char i:password) {
		if(isupper(i)) hasUpper = 1;
		else if(islower(i)) hasLower = 1;
		else if(isdigit(i)) hasDigit = 1;
		else if(ispunct(i)) hasSpecial = 1;
 	}
	return hasUpper && hasLower && hasDigit && hasSpecial;
}
int main()
{
	string password;
	cout<< "Enter a password : ";
	cin>> password;
	if(isStrongPassword(password)) cout<< "Password is strong!" << endl;
	else cout<< "Weak password!" << endl;
	return 0;
}

//4 
#include<iostream>
using namespace std;
int main() {
	while(1) {
		string text, encrypted_text;
		char x, y;
		int Z;
		
		cout<< "Enter your text to be encrypted : ";
		getline(cin, text);
		for(int i=0; i < text.length(); i++) {
			x = text[i];
			Z = x + 3;
			y = char(Z);
			encrypted_text += y;
			cout<< x << " is converted to " << y << endl;
		}
		cout<< "original text : " << text << endl;
		cout<< "encrypted text : " << encrypted_text << endl;
		char c;
		cout<< "Do you want to decrypt the text : Y(yes) N(no): ";
		cin>> c;
		string Decrypted_text;
		if(c == 'Y' || c == 'y') {
			for(int i=0; i < encrypted_text.length(); i++) {
				x = encrypted_text[i];
				Z = x - 3;
				y = char(Z);
				Decrypted_text += y;
				cout<< x << " is converted into " << y << endl;
			}
				cout<< "original text : " << encrypted_text << endl;
				cout<< "encrypted text : " << Decrypted_text << endl;
		}
		else if(c == 'n' || c == 'N') break;
	}
}
	*/
/*
//5
#include<iostream>
using namespace std;
void multiplicationTable(int n) 
{
	for(int i=1; i<11; i++) {
		cout<< n << " * " << i << " = " << n*i << endl;
	}
}
int main() {
	int num;
	cout<< "Enter a number for Multiplication table : ";
	cin>> num;
	multiplicationTable(num);
	return 0;
}

//6
#include<iostream>
using namespace std;
void showMenu() {
	cout<< "\n=====Simple Calculator=====" << endl;
	cout<< "1. Addition (+)" << endl;
	cout<< "2. Subtraction (-)" << endl;
	cout<< "3. Multiplication (*)" << endl;
	cout<< "4. Division (/)" << endl;
	cout<< "5. Exit" << endl;
	cout<< "Choose an option(1-5) : ";
}
int main() {
	int choice;
	double num1, num2, result;

	do {
		showMenu();
		cin>> choice;
		if(choice >= 1 && choice <= 4) {
			cout<< "Enter 1st number : ";
			cin>> num1;
			cout<< "Enter 2nd number : ";
			cin>> num2;
		}

		switch (choice) {
		case 1:
			result = num1 + num2;
			cout<< "Result: " << num1 << " + " << num2 << " = " << result << endl;
			break;
		case 2:
			result = num1 - num2;
			cout<< "Result: " << num1 << " - " << num2 << " = " << result << endl;
			break;
		case 3:
			result = num1 * num2;
			cout<< "Result: " << num1 << " * " << num2 << " = " << result << endl;
			break;
		case 4:
			if(num2 == 0) cout<< "Error: Division by zero!" << endl;
			else {
				result = num1 / num2;
				cout<< "Result: " << num1 << " / " << num2 << " = " << result << endl;
			}
			break;
		case 5:
			cout<< "Exiting program!" << endl;
			break;
		default:
			cout<< "Invalid choice!" << endl;
		}
	}
	while(choice != 5);
	return 0;
}

//7
#include<iostream>
using namespace std;
void Fibonacci_series(int n) {
	int a = 0;
	int b = 1;
	cout<< "Fibonacci Series :" << endl;
	cout<< a << " " << b << " ";
	for(int i=2; i<n; i++) {
		int c = a + b;
		cout<< c << " ";
		a = b;
		b = c;
	}
}
int main()
{
	int n;
	cout<< "Enter number of terms of Fibonacci series : ";
	cin>> n;
	Fibonacci_series(n);
	return 0;
}

//8
#include<iostream>
#include<cstdlib> //for rand() and srand()
#include<ctime> //for time()
using namespace std;
int main()
{
	srand(time(0)); // Seed the random number generator with the current time
	
	// Generate a random number between 1 and 100
	int secret_no = rand() % 100 + 1;
	int guess, attempts = 0;
	
	cout<< "Welcome to the Number Guessing Game!" << endl;
	cout<< "Guess the number between 1 and 100." << endl;
	
	do {
		cout<< "Enter your guess : ";
		cin>> guess;
		attempts++;
		
		if(guess > secret_no) cout<< "Too high! Try again.\n";
		else if(guess < secret_no) cout<< "Too low! Try again.\n";
		else cout<< "Congratulations! You guessed the number in " << attempts << " attempts.\n";		
	}
	while(guess != secret_no);
	return 0;
}

//9
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
	srand(time(0));
	
	cout<< "Welcome to Rock, Paper and Scissors!\n";
	cout<< "Choose :\n1 for Rock \n2 for Paper \n3 for Scissors \n";
	
	int computerChoice = rand() % 3 + 1;

	int userChoice;
	cout<< "Enter your choice (1-3) : ";
	cin>> userChoice;
	
	if(userChoice < 1 || userChoice > 3) {
	cout<< "Invalid choice! Please run the program again.";
	return 0;
	}	
	
	string choice[] = {"Rock", "Paper", "Scissors"};
	cout<< "You chose : " << choice[userChoice-1] << endl;
	cout<< "Computer chose : " << choice[computerChoice-1] << endl;
	
	if(userChoice == computerChoice) cout<< "Match tied!\n";
	else if((userChoice == 1 && computerChoice == 3) ||
			(userChoice == 2 && computerChoice == 1) ||
			(userChoice == 3 && computerChoice == 2)) 
	cout<< "You win!\n";
	else cout<< "Computer wins!\n";
	return 0;
}

//10
#include <iostream>
using namespace std;
int main() {
    int dayNumber;
    cout << "Enter a number (1-7) : ";
    cin >> dayNumber;

    switch (dayNumber) {
        case 1:
            cout << "Monday\n";
            break;
        case 2:
            cout << "Tuesday\n";
            break;
        case 3:
            cout << "Wednesday\n";
            break;
        case 4:
            cout << "Thursday\n";
            break;
        case 5:
            cout << "Friday\n";
            break;
        case 6:
            cout << "Saturday\n";
            break;
        case 7:
            cout << "Sunday\n";
            break;
        default:
            cout << "Invalid input!\n";
    }
    return 0;
}
//11
//1
#include<iostream>
using namespace std;
int main()
{
	int n = 5;
	int i = 1;
	while(i <= n) {
		int space = n - i;
		while(space > 0) {
			cout<< " ";
			space--;
		}
		int j = 1;
		while(j <= i) {
			cout<< "*";
			j++;
		}
		int k = 1;
		while(k < i) {
			cout<< "*";
			k++;
		}
		cout<< endl;
		i++;
	}
	i = 1;
	while(i < n) {
		int space = 1;
		while(space <= i) {
			cout<< " ";
			space++;
		}
		int j = 1;
		while(j <= n-i) {
			cout<< "*";
			j++;
		}
		int k = 1;
		while(k <= n-i-1) {
			cout<< "*";
			k++;
		}
		cout<< endl;
		i++;
	}
}

//3
#include<iostream>
using namespace std;
int main()
{
	int n = 5;
	int i = 1;
	while(i <= n) {
		int space = 1;
		while(space <= n-i) {
			cout<< " ";
			space++;
		}
		int j = 1;
		while(j <= i) {
			cout<< i-j+1;
			j++;
		}
		int k = 1;
		int start = 2;
		while(k < i) {
			cout<< start;
			start++;
			k++;
		}
		cout<< endl;
		i++;
	}
}

//4
#include<iostream>
using namespace std;
int main()
{
	int n = 5;
	int i = 1;
	while(i <= n) {
		int j = 1;
		while(j <= i) {
			cout<< "*";
			j++;
		}
		cout<< endl;
		i++;
	}
}

//5
#include<iostream>
using namespace std;
int main() {
	int n = 5;
	int i = 1;
	while(i <= n) {
		int j = 1;
		while(j <= i) {
			cout<< "*";
			j++;
		}
		int space = 1;
		while(space <= n-i) {
			cout<< " ";
			space++;
		}
		int space2 = 1;
		while(space2 <= n-i) {
			cout<< " ";
			space2++;
		} 
		int k = 1;
		while(k <= i) {
			cout<< "*";
			k++;
		}
		cout<< endl;
		i++;
	}
	i = 0;
	while(i <= n) {
		int j = 1;
		while(j <= n-i) {
			cout<< "*";
			j++;
		}
		int space = 0;
		while(space < i) {
			cout<< " ";
			space++;
		}
		int space2 = 0;
		while(space2 < i) {
			cout<< " ";
			space2++;
		}
		int k = 1;
		while(k <= n-i) {
			cout<< "*";
			k++;
		}
		cout<< endl;
		i++;
	}
}
	*/
//2
#include<iostream>
using namespace std;
int main() {
	int row_no;
	cout<< "Enter number of rows: ";
	cin>> row_no;
	cout<< endl;
	for(int i=0; i< row_no; i++) {
		for(int j=0; j<row_no; j++) {
			if(i == 0 || j == 0 || i == row_no - 1 || j == row_no - 1) {
				cout<< "*";
			}
			else {
				cout<< " ";
			}
		}
		cout<< endl;
	}
}
