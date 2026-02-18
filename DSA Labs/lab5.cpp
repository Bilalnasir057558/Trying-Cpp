#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};

Node* top = NULL;
Node* topReversed = NULL;

void push(Node*& top, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = top;
    top = newNode;
}
int peek(Node* top) {
    if(top == NULL) {
        cout<< "Stack is empty\n";
        return -1; }
    return top->data;
}
int pop(Node*& top) {
    if(top == NULL) {
        cout << "Stack Underflow.\n";
        return -1;
    }
    int val = top->data;
    Node* temp = top;
    top = top -> next;
    delete temp;
    return val;
}

void display(Node* top) {
    if(top == NULL) {
        cout<< "Stack Overflow.\n";
        return;
    }
    Node* temp = top;
    while(temp != NULL) {
        cout<< temp->data << " ";
        temp = temp -> next;
    }
    cout<< endl;
}
int choice, value;
// void showStackMenu() {

//     do
//     {
//         cout<< "---Stack Operations---\n";
//         cout<< "1. Push\n";
//         cout<< "2. Pop\n";
//         cout<< "3. Peek\n";
//         cout<< "4. Display\n";
//         cout<< "0. Exit\n";
//         cout<< "Enter your choice : ";
//         cin>> choice;
//         switch (choice){
//         case 1:
//             cout<< "Enter a value to insert : ";
//             cin>> value;
//             push(value);
//             break;
//         case 2:
//             pop();
//             break;
//         case 3:
//             cout<< "Top element : " << peek() << endl;
//             break;
//         case 4: 
//             display();
//             break;
//         case 0:
//             cout<< "Exiting...\n";
//             break;
//         default:
//             cout<< "Invalid choice. Try again\n";
//         }
//     } while (choice != 0);
// }

void reverseStack() {
    if(top == NULL) {
        cout<< "Stack is empty\n";
        return;
    }
    while(top != NULL) {
        int val = pop(top);
        push(topReversed, val);
    }
    top = topReversed;
    topReversed = NULL;

    cout<< "Stack reversed successfully.\n";

}

bool isValidParenthesis(string str) {
    Node* temp = NULL;
    for(int i=0; i < str.size(); i++) {
        if(str[i] == '(' || str[i] == '{' || str[i] == '[') {
                push(temp, str[i]);
            }
        else if(str[i] == ')' || str[i] == '}' || str[i] == ']') {
            if(temp == NULL) return false;
            if(peek(temp) == '(' && str[i] == ')' ||
                peek(temp) == '{' && str[i] == '}' ||
                peek(temp) == '[' && str[i] == ']') {
                    pop(temp);
                }
            else {
                return false;
            }
        }
    }
    return temp == NULL;
}
int main() {
    string str = "()[]{}";
    if(!isValidParenthesis(str)) cout<< "Unbalanced Parenthesis.\n";
    else cout<< "Balanced Parenthesis.\n";
    return 0;
}