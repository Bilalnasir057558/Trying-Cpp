#include<iostream>
using namespace std;

int size = 10;
int count = 0;

struct Node {
    int data;
    Node* next;
};

Node* head = new Node();

void insertRollNoAtBeginning(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    
    if(head == NULL) {
        head = newNode;
        head->next = NULL;
    } else {
        newNode->next = head;
        head = newNode;
    }
}

void insertRollNoAtEnd(int data) { 
    if(head == NULL) {
        insertRollNoAtBeginning(data);
    } else {
        Node* temp = head;
        Node* newNode = new Node();
        while(temp != NULL) {
            temp = temp -> next;
        }
        temp -> next = newNode;
        newNode-> next = NULL;
    }

}
void displayRollNumbers() {
    Node* temp = head;
    while(temp->next != NULL) {
        cout<< temp->data << " ";
        temp = temp->next;
    }
    cout<< endl;
}

void insertStudentMarks(int* arr, int size, int marks) {
    if(count < size) {
        arr[count] = marks;
        count++;
        cout<< "Inserted Successfully!\n";
    } else {
        cout<< "Insertion Failed! Array full.\n";
    }
}

void displayMarks(int* arr) {
    for(int i = 0; i < count; i++) {
        cout<< arr[i] << " ";
    } 
    cout<< endl;
}

void deleteMarkAtIndex(int* arr, int idx) {
    if(idx >= 0 && idx < count) {
        for(int i = idx; i < count - 1; i++) {
            arr[i] = arr[i+1];
        }
        count--;
        cout<< "Deleted Successfully!\n";
    } else {
        cout<< "Index out of bound!\n";
    }
}
int searchMarks(int* arr, int marks) {
    for(int i = 0; i < count; i++) {
        if(arr[i] == marks) {
            return i;
        }
    }
    return -1;
}

int partition(int* arr, int st, int end) {
    int idx = st - 1, pivot = arr[end];
    for(int j = st; j < end; j++) {
        if(arr[j] <= pivot) {
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[end], arr[idx]);
    return idx;
}
void quickSort(int* arr, int st, int end) {
    if(st < end) {
        int pivIdx = partition(arr, st, end);
        quickSort(arr, st, pivIdx-1);
        quickSort(arr, pivIdx+1, end);
    }
}

int main() {
    int students[size] = {};
    insertStudentMarks(students, size, 1014);
    insertStudentMarks(students, size, 2062);
    insertStudentMarks(students, size, 308);
    insertStudentMarks(students, size, 403);
    insertStudentMarks(students, size, 50);
    insertStudentMarks(students, size, 660);
    insertStudentMarks(students, size, 70);
    insertStudentMarks(students, size, 80);
    insertStudentMarks(students, size, 980);
    insertStudentMarks(students, size, 100);
    insertStudentMarks(students, size, 110);

    cout<< "Original Array: \n";
    displayMarks(students);

    deleteMarkAtIndex(students, 5);

    cout<< "Updated Array: \n";
    displayMarks(students);

    cout<< "Sorted Array: \n";
    quickSort(students, 0, count - 1);
    displayMarks(students);


    insertRollNoAtBeginning(51);
    insertRollNoAtBeginning(52);
    insertRollNoAtBeginning(53);
    insertRollNoAtBeginning(54);
    insertRollNoAtEnd(55);
    displayRollNumbers();
    return 0;
}