#include<iostream>
using namespace std;

void push(int stack[], int& top, int size, int val) {
    if(top == size - 1) {
        cout<< "Stack Overflow" << endl;
        return;
    }
    stack[++top] = val;
}

char pop(char stack[], int& top) {
    if(top < 0) {
        cout<< "Stack Underflow" << endl;
        return '\0';
    }
    return stack[top--];
}

void display(int stack[], int top) {
    if(top == -1) {
        cout<< "Stack is empty" << endl;
        return ;
    }
    for(int i=top; i >= 0; i--) {
        cout<< stack[i] << " ";
    }
    cout<< endl;
}
char peek(char stack[], int top) {
    if(top == -1){
        cout<< "Stack is empty" << endl;
        return '\0';
    }
    return stack[top];
}
// int precedence(char op) {
//     if(op == '^') return 3;
//     else if(op == '/' || op == '*') return 2;
//     else if(op == '+' || op == '-') return 1;
//     return 0;
// }
// string infixToPostfix(string infix) {
//     string postfix = "";
//     char stack[100];
//     int top = -1;
//     for (char ch : infix) {
//         if ((ch >= 'a' && ch <= 'z') || 
//             (ch >= 'A' && ch <= 'Z') || 
//             (ch >= '0' && ch <= '9')) {
//             postfix += ch;
//         }
//         else if (ch == '(') {
//             push(stack, top, 100, ch);
//         }
//         else if (ch == ')') {
//             while (top != -1 && peek(stack, top) != '(') {
//                 postfix += pop(stack, top);
//             }
//             pop(stack, top); // remove '('
//         }
//         else { // operator
//             while (top != -1 && precedence(peek(stack, top)) >= precedence(ch)) {
//                 postfix += pop(stack, top);
//             }
//             push(stack, top, 100, ch);
//         }
//     }
    // Pop all remaining operators
//     while (top != -1) {
//         postfix += pop(stack, top);
//     }
//     return postfix;
// }

// bool isBalancedParenthesis(string str) {
//     char stack[100];
//     int top = -1;
//     for (int i = 0; i < str.size(); i++) {
//         if (str[i] == '(' || str[i] == '{' || str[i] == '[') {
//             push(stack, top, 100, str[i]);
//         } else if (str[i] == ')' || str[i] == '}' || str[i] == ']') {
//             if (top == -1) return false;
//             if ((peek(stack, top) == '(' && str[i] == ')') ||
//                 (peek(stack, top) == '{' && str[i] == '}') ||
//                 (peek(stack, top) == '[' && str[i] == ']')) {
//                 pop(stack, top);
//             } else {
//                 return false;
//             }
//         }
//     }
//     return top == -1; 
// }

int main() {
    // int size = 10;
    // int stack[size];
    // int top = -1;
    // int choice, val;
    // do
    // {
        
    //     cout<< "----Stack Operations Menu----\n";
    //     cout<< "1. Push\n";
    //     cout<< "2. Pop\n";
    //     cout<< "3. Display\n";
    //     cout<< "4. Exit\n";
    //     cout<< "Enter your choice : ";
    //     cin>> choice;
    //     switch (choice)
    //     {
    //     case 1:
    //         cout<< "Enter element to add : ";
    //         cin>> val;
    //         push(stack, top, size, val);
    //         break;
    //     case 2:
    //         pop(stack, top);
    //         break;
    //     case 3:
    //         display(stack, top);
    //         break;
    //     case 4: 
    //         cout<< "Exiting..." << endl;
    //         break;
    //     default:
    //         cout<< "Invalid choice. Try again.\n";
    //     } 
    // }
    // while (choice != 4);
    // push(stack, top, size, 5);
    // push(stack, top, size, 10);
    // push(stack, top, size, 15);
    // cout<< "Top element : " << peek(stack, top);
    // string infix = "A+B*C-D/E";
    // string postfix = infixToPostfix(infix);
    // cout<< "Postfix Expression: " << postfix << endl;


    // string s = "()[]{}";
    // if(!isBalancedParenthesis(s)) {
    //     cout<< "Unbalanced Parenthesis" << endl;
    // } else {
    //     cout<< "Balanced Parenthesis" << endl;
    // }
    

    int stack[5];
    int top = -1;
    push(stack, top, 5, 10);
    push(stack, top, 5, 20);
    display(stack, top);
    return 0;
}

