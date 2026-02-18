#include <iostream>
#include <string>
#include <queue>
#include <stack>
using namespace std;

struct Book {
    string title;
    string author;
    int copies;
};

struct Borrower {
    string studentName;
    string bookTitle;
    Borrower* next;
};

const int MAX_BOOKS = 5;
Book books[MAX_BOOKS] = {
    {"C++ Programming", "Bjarne Stroustrup", 2},
    {"Data Structures", "Mark Allen Weiss", 1},
    {"Operating Systems", "Andrew Tanenbaum", 1},
    {"Computer Networks", "James Kurose", 1},
    {"Database Systems", "Raghu Ramakrishnan", 1}
};

queue<string> waitingQueue;   // For students waiting for a book
stack<string> historyStack;   // For transaction history
Borrower* head = nullptr;     // Linked list head

// ----- FUNCTIONS -----
void showBooks() {
    cout << "\nAvailable Books:\n";
    for (int i = 0; i < MAX_BOOKS; i++) {
        cout << i + 1 << ". " << books[i].title
             << " (" << books[i].copies << " copies)\n";
    }
}

void viewActiveBorrowers() {
    Borrower* temp = head;
    if (!temp) {
        cout << "\nNo active borrowers.\n";
        return;
    }
    cout << "\nActive Borrowers:\n";
    while (temp) {
        cout << "- " << temp->studentName << " borrowed " << temp->bookTitle << endl;
        temp = temp->next;
    }
}

void issueBook() {
    showBooks();
    int choice;
    cout << "\nEnter book number to issue: ";
    cin >> choice;
    cin.ignore();
    if (choice < 1 || choice > MAX_BOOKS) {
        cout << "Invalid choice!\n";
        return;
    }

    string student;
    cout << "Enter student name: ";
    getline(cin, student);

    Book &selected = books[choice - 1];

    if (selected.copies > 0) {
        selected.copies--;

        // Add to borrowers linked list
        Borrower* newNode = new Borrower{student, selected.title, head};
        head = newNode;

        // Record in history
        historyStack.push(student + " borrowed " + selected.title);

        cout << "Book issued successfully to " << student << "!\n";
    } else {
        cout << "No copies available! Adding " << student << " to waiting queue.\n";
        waitingQueue.push(student + " waiting for " + selected.title);
    }
}

void returnBook() {
    string student;
    cout << "\nEnter student name to return book: ";
    cin.ignore();
    getline(cin, student);

    Borrower *temp = head, *prev = nullptr;
    while (temp && temp->studentName != student)
        prev = temp, temp = temp->next;

    if (!temp) {
        cout << "No record found for " << student << endl;
        return;
    }

    // Increase book copy
    for (int i = 0; i < MAX_BOOKS; i++) {
        if (books[i].title == temp->bookTitle)
            books[i].copies++;
    }

    // Remove from linked list
    if (!prev)
        head = temp->next;
    else
        prev->next = temp->next;

    delete temp;

    // Record in history
    historyStack.push(student + " returned a book");

    cout << "Book returned successfully!\n";
}

void viewHistory() {
    if (historyStack.empty()) {
        cout << "\nNo borrowing history.\n";
        return;
    }
    cout << "\nBorrowing History (latest first):\n";
    stack<string> temp = historyStack;
    while (!temp.empty()) {
        cout << "- " << temp.top() << endl;
        temp.pop();
    }
}

void viewWaitingList() {
    if (waitingQueue.empty()) {
        cout << "\nNo students in waiting list.\n";
        return;
    }
    cout << "\nWaiting Queue:\n";
    queue<string> temp = waitingQueue;
    while (!temp.empty()) {
        cout << "- " << temp.front() << endl;
        temp.pop();
    }
}

// ----- MAIN -----
int main() {
    int choice;
    do {
        cout << "\n===== Library Management System =====";
        cout << "\n1. Show Books";
        cout << "\n2. Issue Book";
        cout << "\n3. Return Book";
        cout << "\n4. View Active Borrowers";
        cout << "\n5. View Waiting List";
        cout << "\n6. View Borrowing History";
        cout << "\n0. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: showBooks(); break;
            case 2: issueBook(); break;
            case 3: returnBook(); break;
            case 4: viewActiveBorrowers(); break;
            case 5: viewWaitingList(); break;
            case 6: viewHistory(); break;
            case 0: cout << "\nExiting program...\n"; break;
            default: cout << "\nInvalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
