#include<iostream>
using namespace std;
int front = -1;
int rear = -1;
void enqueue(int arr[], int size, int val) {
    if((rear + 1) % size == front) {
        cout<< "Queue Overflow\n";
        return;
    }
    if(front == -1) {
        front = 0, rear = 0;
        arr[rear] = val; 
    }
    else {
        rear = (rear + 1) % size;
        arr[rear] = val;
    }
    cout<< "Element inserted successfully.\n";
}
void dequeue(int arr[], int size) {
    if(front == -1) {
        cout<< "Queue Underflow.\n";
        return;
    }
    cout<< "Element dequeued successfully.\n";
    
    if(front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % size;
    }
}
int peek(int arr[]) {
    if(front == -1 || front > rear) {
        cout<< "Queue is empty.\n";
        return -1;
    }
    return arr[front];
}
void display(int arr[], int size) {
    if(front == -1) {
        cout<< "Queue is empty.\n";
        return;
    }
    int i = front;
    while(true) {
        cout<< arr[i] << " ";
        if(i == rear) break;
        i = (i + 1) % size;
    }
    cout<< endl;
}
bool isEmpty(int arr[], int size) {
    if(front == -1) {
        return 1;
    return 0;
    }
}
int main() {
    int size = 5;
    int queueArr[size];
    int val, choice;
    
    enqueue(queueArr, size, 10);
    if(!isEmpty(queueArr, size)) {
        cout<< "Queue is not Empty.\n"; 
    } 
    else {
        cout<< "Queue is Empty.\n";
    }
    // enqueue(queueArr, size, 10);
    // enqueue(queueArr, size, 20);
    // enqueue(queueArr, size, 30);
    // display(queueArr, size);
    // dequeue(queueArr, size);
    // display(queueArr, size);
    // enqueue(queueArr, size, 40);
    // display(queueArr, size);
    // cout<< "Front Element: " << peek(queueArr) << endl;
    return 0;
}