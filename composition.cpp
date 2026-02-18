// Composition -> When one class contains objects of another class
#include<iostream>
#include<vector>
using namespace std;

// Class to store and handle Date information
class Date {
    int year, month, day;

public:
    const int monthsperyear = 12;

    // Constructor to initialize and validate the date
    Date(int y, int m, int d) {
        year = (y > 0 && y <= 2050) ? y : 1;  // Valid year check
        month = (m > 0 && m <= 12) ? m : 1;  // Valid month check
        day = checkday(d);  // Validate day based on month
    }

    // Method to check if the day is valid for the given month
    int checkday(int d1) const {
        const int dayspermonth[monthsperyear + 1] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if(d1 > 0 && d1 <= dayspermonth[month]) return d1;  // valid day
        else return 1;  // default to 1 if invalid
    }

    // Method to display the date in "Year/MonthName/Day" format
    void showdate() const {
        string name[] = {"", "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
        cout<< year << "/" << name[month] << "/" << day << endl;
    }
}; 

// Class to represent an Employee (uses Date objects)
class Employee {
private:
    int persno;
    string name;
    string qualification;
    string designation;
    Date birthdate;  // Composition: Date is part of Employee
    Date joiningdate;

public:
    // Constructor using member initializer list
    Employee(int p, string n, string q, string d, Date bdate, Date jdate)
    : persno(p), name(n), qualification(q), designation(d), birthdate(bdate), joiningdate(jdate)
    {}

    void display()
    {
        cout << "Employee details are:\n";
        cout << "\nEmployee persno is " << persno;
        cout << "\nEmployee name is " << name;
        cout << "\nEmployee qualification is " << qualification;
        cout << "\nEmployee designation is " << designation;
        cout << "\nEmployee born on ";
        birthdate.showdate();  // Call to Date class method 
        cout << "\nEmployee joined the company on ";
        joiningdate.showdate();  // Call to Date class method
    }
};

int main()
{
    // Creating two Date objects for birth and joining
    Date birthdate1(1979,7,20);
    Date joiningdate1(2001,3,10);
    // Creating employee object using the two Date objects
    Employee emp1(3010, "Dr.Raheela", "PHD", "Professor", birthdate1, joiningdate1);
     // Display employee details
    emp1.display();
    return 0;
}

