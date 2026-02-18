
// q # 1
#include<iostream>
#include<string>
using namespace std;

class Date {
    int day, month, year;
public:
    Date(int d=1, int m=1, int y=2000) :
        day(d), month(m), year(y) {}

    void displayDate() {
        cout<< day << "/" << month << "/" << year;
    }
};

class Book {
    string title, author;
    Date publish_date;
public:
    Book(string t, string a, int d, int m, int y) :
        title(t), author(a), publish_date(d, m, y) {}

        void displayDetails() {
            cout<< "Title : " << title << "\n"
                << "Author : " << author << "\n"
                << "Publication Date : ";
                publish_date.displayDate();
            cout<< "\n";
        }
};
int main() {
    Book b("C++ How to Program", "Tim Corey", 03, 05, 2025);
    b.displayDetails();
    return 0;
}

/*
//q # 2
#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Book {
    string title, author;
public:
    Book(string t, string a) : title(t), author(a) {}

    void displayDetails() const {
        cout<< "Title : " << title << "\n" 
            << "Author : " << author << endl;
    }
};

class Library {
    vector<Book> books;

public:
    void addBook(const Book& book) {
        books.push_back(book);
    }

    void display_books() const {
        cout<< "\nLibrary Collection: \n";
        for(const auto& book : books) {
            book.displayDetails();
            cout<< "------------------\n";
        }
    }
};

int main() {
    Book b1("C++ How to Program", "M.Bilal");
    Book b2("Programming Fundamentals", "Robert William");

    Library lib;
    lib.addBook(b1);
    lib.addBook(b2);

    lib.display_books();
    return 0;
}
    */