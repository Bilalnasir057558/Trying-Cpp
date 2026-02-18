/*
//1
#include<iostream>
using namespace std;

struct Person
{
    string name;
    int age;
};
int main()
{
    Person per;
    per.name = "Bilal";
    per.age = 19;

    cout<< "Name : " << per.name << endl;
    cout<< "Age : " << per.age << endl;
    return 0;
}
    

//2
#include<iostream>
using namespace std;
struct Rectangle
{
    float length;
    float width;
};
float area_rect(float l, float w) {
    return l * w;
}
int main()
{
    float l, w;
    cout<< "Enter length : ";
    cin>> l;
    cout<< "Enter width : ";
    cin>> w;
    Rectangle rect = {l, w};
    float area = area_rect(rect.length, rect.width);
    cout<< "Area of Rectangle : " << area << endl;
    return 0;
}

//3
#include<iostream>
using namespace std;
struct Number
{
    int num;
};
int swapNum(Number &n1, Number &n2) {
    int temp = n1.num;
    n1.num = n2.num;
    n2.num = temp;
}
int main()
{
    Number num1;
    Number num2;
    cout<< "Enter 1st number : ";
    cin>> num1.num;
    cout<< "Enter 2nd number : ";
    cin>> num2.num;

    cout<< "Before Swapping : num1 = " << num1.num << ", num2 = " << num2.num << endl;
    
    swapNum(num1, num2);

    cout<< "After Swapping : num1 = " << num1.num << ", num2 = " << num2.num << endl;
    return 0;
}

//4
#include<iostream>
using namespace std;
struct Student {
    int rollNumber;
    string name;
    int age;
    float marks;
};
int main() {
    Student std[3];
    for(int i=0; i<3; i++) {
        cout<< "Enter Details of student : " << i+1 << endl;
        cout<< "Enter Roll No. : ";
        cin>> std[i].rollNumber;
        cout<< "Enter name : ";
        cin>> std[i].name;
        cout<< "Enter age : ";
        cin>> std[i].age;
        cout<< "Enter marks : ";
        cin>> std[i].marks;
        cout<< endl;
    }
    int highest_marks_idx = 0;
    cout<< "\t---Details of students---"<< endl;
    for(int i=0; i<3; i++) {
        cout<< "Name : " << std[i].name << '\n' 
            << "Roll No. : " << std[i].rollNumber << '\n'
            << "Age : " << std[i].age << '\n'
            << "Marks : " << std[i].marks << endl;
        cout<< endl;
        if(std[i].marks > std[highest_marks_idx].marks) 
        highest_marks_idx = i;
    }
    cout<< "Student with Highest Marks : " << endl;
    cout<< "Name : " << std[highest_marks_idx].name << '\n'
        << "Marks : " << std[highest_marks_idx].marks << endl;  
    return 0;
}

//5
#include<iostream>
using namespace std;
struct Employee 
{
    int employeeID;
    string name;
    string department;
    int salary;
};
int main() {
    Employee emp[5];
    int sum = 0;
    for(int i=0; i<5; i++) {
        cout<< "Enter Data of Employee : " << i+1 << endl;
        cout << "Enter Employee ID : ";
        cin>> emp[i].employeeID;
        cout<< "Enter name : ";
        cin>> emp[i].name;
        cout<< "Enter department : ";
        cin>> emp[i].department;
        cout<< "Enter salary : ";
        cin>> emp[i].salary;
        sum += emp[i].salary;
        cout<< endl;
    } cout<< endl;
    int avg = sum / 5;
    cout<< "\t--Details of Employees--" << endl;
    for(int i=0; i<5; i++) {
        cout<< "Name : " << emp[i].name << '\n'
            << "Employee ID : " << emp[i].employeeID << '\n'
            << "Department : " << emp[i].department << '\n'
            << "Salary : " << emp[i].salary << endl;
        cout<< endl;
    }
    cout<< endl;
    cout<< "Average Salary of Employees : " << avg << endl;
}

//6
#include<iostream>
#include<string>
using namespace std;
struct Book
{
    string title;
    string author;
    string genre;
    int yearOfPublication;
};
int main()
{
    Book book[3];
    int early_year_idx = 0;
    for(int i=0; i<3; i++) {
        cout<< "Enter Details of Book : " << i+1 << endl;
        cout<< "Enter title : ";
        cin.ignore(); // Clear the input buffer
        getline(cin, book[i].title);
        cout<< "Enter author : ";
        getline(cin, book[i].author);
        cout<< "Enter genre : ";
        getline(cin, book[i].genre);
        cout<< "Enter year of publication : ";
        cin>> book[i].yearOfPublication;

        if(book[i].yearOfPublication < book[early_year_idx].yearOfPublication)
        early_year_idx = i;
        cout<< endl;
    }
    cout<< endl;
    cout<< "\t---Details of Books---" << endl;
    for(int i=0; i<3; i++) {
        cout<< "Title : " << book[i].title << '\n'
            << "Author's Name : " << book[i].author << '\n'
            << "Genre : " << book[i].genre << '\n'
            << "Year of Publication : " << book[i].yearOfPublication << endl;
        cout<< endl;           
    } cout<< endl;
    cout<< "Book with the earliest publication year : " 
        << "Name : " << book[early_year_idx].title << '\n'
        <<  "Year of Publication : " << book[early_year_idx].yearOfPublication << endl;
}
    */    

//7
#include<iostream>
#include<string>
using namespace std;
struct Product
{
	string productName;
	float price;
	int quantity;
};
int main()
{
	Product product;
	cout<< "Enter product name : ";
	getline(cin, product.productName);
	cout<< "Enter price : ";
	cin>> product.price;
	cout<< "Enter quantity : ";
	cin>> product.quantity;
	
	float total_cost = product.price * product.quantity;
	
	cout<< "\nProduct Name : " << product.productName << '\n'
		<< "Price : " << product.price << '\n'
		<< "Quantity : " << product.quantity << endl;
	cout<< "Total Cost : " << total_cost << endl;
	
	return 0;
}
/*
    */
    
/*
*/
