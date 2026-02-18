#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void circularEnqueue(Node*& rear, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    if(rear == NULL) {
        rear = newNode;
        rear->next = rear;
    } else {
        newNode->next = rear->next;
        rear->next = newNode;
        rear = newNode;
    }
    cout<< val << " enqueued to circular queue.\n";
}
void circularDequeue(Node*& rear) {
    if(rear == NULL) {
        cout<< "Queue Underflow.\n";
        return;
    }
    Node* front = rear->next;
    if(front == rear) {
        delete front;
        rear = NULL;
    } else {
        rear->next = front->next;
        delete front;
    }
    cout<< "Dequeued from circular queue.\n";
}

int peek(Node* rear) {
    if(rear == NULL) {
        cout<< "Queue is empty\n";
        return -1; }
    return rear->next->data;
}
void display(Node* rear) {
    if(rear == NULL) {
        cout<< "Queue is empty.\n";
        return;
    }
    Node* temp = rear->next;
    do {
        cout<< temp->data << " ";
        temp = temp -> next;
    } while(temp != rear->next);
    cout<< endl;
}
void countNodes(Node* rear) {
    if(rear == NULL) {
        cout<< "Queue is empty.\n";
        return;
    }
    Node* temp = rear->next;
    int count = 0;
    do {
        count++;
        temp = temp -> next;
    } while(temp != rear->next);
    cout<< "Number of nodes in circular queue: " << count << endl;
}
void clearAll(Node*& rear) {
    if(rear == NULL) {
        return;
    }
    Node* front = rear->next;
    Node* temp = front;
    do {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    } while(temp != front);
    rear = NULL;
    cout<< "All nodes cleared from circular queue.\n";
}
int main() {
//     Node* front = NULL;
//     int choice, value;
//     do {
//         cout<< "---Queue Operations---\n";
//         cout<< "1. Enqueue\n";
//         cout<< "2. Dequeue\n";
//         cout<< "3. Peek\n";
//         cout<< "4. Display\n";
//         cout<< "0. Exit\n";
//         cout<< "Enter your choice : ";
//         cin>> choice;
//         switch (choice){
//         case 1:
//             cout<< "Enter a value to enqueue : ";
//             cin>> value;
//             enqueue(front, value);
//             break;
//         case 2:
//             dequeue(front);
//             break;
//         case 3:
//             cout<< "Front element : " << peek(front) << endl;
//             break;
//         case 4: 
//             display(front);
//             break;
//         case 0:
//             cout<< "Exiting...\n";
//             break;
//         default:
//             cout<< "Invalid choice. Try again\n";
//         }
//     } while (choice != 0);
//     return 0;
    Node* front = NULL;
    Node* rear = NULL;
    circularEnqueue(rear, 10);
    circularEnqueue(rear, 20);
    circularEnqueue(rear, 30);
    // circularDequeue(rear);
    // countNodes(rear);
    display(rear);
    clearAll(rear);
    display(rear);
    return 0;

}
