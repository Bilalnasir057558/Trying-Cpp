/*
	//CHARACTER ARRAYS AND STRINGS
#include<iostream>
#include<cstring> 
using namespace std;
int main()
{

    char str[] = {'a', 'b', 'c', '\0'};
    cout<< str << endl;
    cout<< str[2] << endl; //c
    
    char str1[] = "hello"; //string literals
    cout<< str1 << endl;
    cout<< str1[4] << endl; //o
    
    cout<< "Length : " << strlen(str) << endl;
	cout<< "Length : " << strlen(str1) << endl;
	
    char name[15];
    cout<< "Enter your name : ";
    // cin.getline(name, 100, '.'); //for getting multiple words and stops input after '.'
    cin.getline(name, 15);
    cout<< "Your name is " << name << endl;

    //printing individual characters of name
    for(int i = 0; name[i] != '\0'; i++) {
        cout << name[i] << " ";
    }
	cout<< endl;
	cout<< "Length : " << len << endl;

	char str[] = "Apna college";
	int len = 0;
	for(int i=0; str[i]!='\0'; i++) {
		cout<< str[i] << " " ;
		len++;
	}
	cout<< endl;
	cout<< "Length = " << len << endl; //12
    return 0;
}

	//length of String
#include<iostream>
using namespace std;
int getLength(char arr[]) {
    int count = 0;
    for(int i=0; arr[i] != '\0'; i++) {
        count++;
    }
    return count;
}
int main()
{
    char name[20];
    cout<< "Enter your name : ";
    cin>> name;
    cout<< "Length : " << getLength(name) << endl;
    return 0;
}

	//REVERSE A STRING
#include<iostream>
using namespace std;
void reverseStr(char arr[], int n) {
	int start = 0;
	int end = n - 1;
	while(start < end) {
		swap(arr[start], arr[end]);
		start++;
		end--;
	}
}
int getLength(char arr[]) {
	int count = 0;
	for(int i=0; arr[i]!='\0'; i++) {
		count++;
	}
	return count;
}
int main()
{
	char name[20];
	cout<< "Enter name : ";
	cin>> name;
	int len = getLength(name);
	cout<< "Length : " << len << endl; 
	reverseStr(name, len);
	cout<< "Reversed name : " << name << endl;
}

	//PALINDROME (CASE-SENSITIVE)
#include<iostream>
using namespace std;
int getLength(char arr[]) {
	int count = 0;
	for(int i=0; arr[i]!='\0'; i++) {
		count++;
	}
	return count;
}
bool palindrome(char arr[], int n) {
	int s = 0;
	int e = n-1;
	while(s <= e) {
		if(arr[s] != arr[e]) return 0;
		else{
			s++;
			e--;
		}
	}
	return 1;
}
int main()
{
	char name[10];
	cout<< "Enter any string : ";
	cin>> name;
	int len = getLength(name);
	if(palindrome(name, len)) cout<< "Palindrome" << endl;
	else cout<< "Not a Palindrome" << endl;
}

	//PALINDROME (CASE-INSENSITIVE)
#include<iostream>
using namespace std;
int getLength(char arr[]) {
	int count = 0;
	for(int i=0; arr[i]!='\0'; i++) {
		count++;
	}
	return count;
}
char toLower(char ch) {
	if(ch >= 'a' && ch <= 'z') return ch;
	else{
		return ch-'A'+'a';
	}
}
bool palindrome(char arr[], int n) {
	int s = 0;
	int e = n-1;
	while(s <= e) {
		if(toLower(arr[s]) != toLower(arr[e])) return 0;
		else{
			s++;
			e--;
		}
	}
	return 1;
}
int main()
{
	char name[10];
	cout<< "Enter any string : ";
	cin>> name;
	int len = getLength(name);
	if(palindrome(name, len)) cout<< "Palindrome" << endl;
	else cout<< "Not a Palindrome" << endl;
}
*/
	//STRINGS IN CPP
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
/*
	string str = "bilal nasir"; //dynamic => runtime resize
	cout<< str << endl;

	str = "bilal";
	cout<< str << endl;

	// char ch[] = "bilal nasir"; // static => no. of char. are defined and cannot be changed at runtime
	// cout<< ch << endl;

	// ch = "bilal"; // error b/c ch is an array, and array names are constant pointers

	//concatenation
	string str1 = "hello";
	string str2 = "world";
	string str3 = str1 + str2;
	cout<< str3 << endl;

	//comparing strings
	string str1 = "bilal";
	string str2 = "nasir";
	cout<< (str1 == str2) << endl; //0
	cout<< (str1 < str2) << endl; //1 b/c of dictionary order 

	//length
	string str = "bilal";
	cout<< str.length() << endl;

	//input 
	string str;
	// cin>> str;
	getline(cin, str);
	cout<< str;

	//iterator-based loop for indivual char
	string str = "bilal nasir";
	for(int i=0; i<str.length(); i++) {
		cout<< str[i] << " " ;
	}
	cout<< endl;

	//another loop
	string str = "bilal";
	for(char i:str) {
		cout<< i << " ";
	}
	cout<< endl;
	return 0;

	//reverse string
	string str = "bilal";
	reverse(str.begin(), str.end());
	cout<< str << endl;
	return 0;

}
*/