#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* prev;
};
void forwardPrint(Node* head) {
    Node* temp = head;
    while(temp != NULL) {
        cout<< temp->data << " -> ";
        temp = temp->next;
    }
    cout<< "NULL" << endl;
}
void backwardPrint(Node* tail) {
    Node* temp = tail;
    while(temp != NULL) {
        cout<< temp->data << " -> ";
        temp = temp->prev;
    }
    cout<< "NULL" << endl;
}
void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if(head != NULL) {
        head->prev = newNode;
    }
    head = newNode;

}
void insertAtEnd(Node*& tail, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = tail;
    if(tail != NULL) {
        tail->next = newNode;
    }
    tail = newNode;
}
void insertAtPosition(Node*& head, int pos, int value) {
    if(pos == 0) {
        insertAtBeginning(head, value);
        return;
    }
    Node* newNode = new Node();
    newNode->data = value;      
    Node* temp = head;
    for(int i=0; i<pos-1; i++) {
        if(temp == NULL) {
            cout<< "Position out of bounds." << endl;
            delete newNode;
            return;
        }
        temp = temp->next;
    }
    if(temp->next == NULL) {
        newNode->next = NULL;
        newNode->prev = temp;
        temp->next = newNode;
    } else {
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;
    }
}
void deleteAtBeginning(Node*& head) {
    if(head == NULL) {
        cout<< "List empty." <<endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    if(head != NULL) {
        head->prev = NULL;
    }
    delete temp;
    cout<< "First node is deleted!" << endl;
}   
void deleteAtEnd(Node*& tail) {
    if(tail == NULL) {
        cout<< "List empty." <<endl;
        return;
    }
    Node* temp = tail;
    tail = tail->prev;
    if(tail != NULL) {
        tail->next = NULL;   
    }
    delete temp;
    cout<< "Last node is deleted!" << endl;
}
void deleteAtPosition(Node*& head, int pos) {
    if(head == NULL) {
        cout<< "List empty." <<endl;
        return;
    }
    if(pos == 0) {
        deleteAtBeginning(head);
        return;
    }
    Node* temp = head;
    for(int i=0; i<pos-1; i++) {
        if(temp == NULL) {
            cout<< "Position out of bounds." << endl;
            return;
        }
        temp = temp->next;
    }
    if(temp->next == NULL) {
        cout<< "Position out of bounds." << endl;
        return;
    }
    Node* nodeToDelete = temp->next;
    if(nodeToDelete->next == NULL) {
        temp->next = NULL;
    } else {
        temp->next = nodeToDelete->next;
        nodeToDelete->next->prev = temp;
    }
    delete nodeToDelete;
    cout<< "Node at position " << pos << " is deleted!" << endl;
}
Node* searchNode(Node* head, int value) {
    Node* temp = head;
    while(temp != NULL) {
        if(temp->data == value) {
            return temp;
        }
        temp = temp->next;
    }
    return NULL;
}
int countNodes(Node* head) {
    int count = 0;
    Node* temp = head;
    while(temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}
void reverseList(Node*& head) {
    Node* current = head;
    Node* temp = NULL;
    while(current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }
    if(temp != NULL) {
        head = temp->prev;
    }
}
void mergeDLLs(Node* headA, Node* headB) {
    if(headA == NULL) {
        headA = headB;
        return;
    }
    if(headB == NULL) {
        return;
    }
    Node* tailA = headA;
    while(tailA->next != NULL) {
        tailA = tailA->next;
    }
    tailA->next = headB;
    headB->prev = tailA;
}
int main() {
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();
    head->data = 2;
    head->prev = NULL;
    head->next = second;
    second->data = 3;
    second->prev = head;
    second->next = third;
    third->data = 4;
    third->prev = second;
    third->next = NULL;

    int choice, value, position;
    do {
        cout<< "\n Doubly Linked List Operations Menu: \n";
        cout<< "1. Insert at Beginning\n";
        cout<< "2. Insert at End\n";
        cout<< "3. Insert at Position\n";
        cout<< "4. Delete at Beginning\n";
        cout<< "5. Delete at End\n";
        cout<< "6. Delete at Position\n";
        cout<< "7. Search Node\n";
        cout<< "8. Count Nodes\n";
        cout<< "9. Reverse List\n";
        cout<< "10. Merge Two DLLs\n";
        cout<< "11. Print Forward\n";
        cout<< "12. Print Backward\n";
        cout<< "0. Exit\n";
        cout<< "Enter your choice: ";
        cin>> choice;
        switch(choice) {
            case 1:
                cout<< "Enter value to insert at beginning: ";
                cin>> value;
                insertAtBeginning(head, value);
                break;
            case 2:
                cout<< "Enter value to insert at end: ";
                cin>> value;
                {
                    Node* tail = head;
                    while(tail != NULL && tail->next != NULL) {
                        tail = tail->next;
                    }
                    insertAtEnd(tail, value);
                }
                
                break;
            case 3:
                cout<< "Enter position and value to insert: ";
                cin>> position >> value;
                insertAtPosition(head, position, value);
                break;
            case 4:
                deleteAtBeginning(head);
                break;
            case 5:
                {
                    Node* tail = head;
                    while(tail != NULL && tail->next != NULL) {
                        tail = tail->next;
                    }
                    if(tail == head) {
                        head = NULL; 
                    }
                    deleteAtEnd(tail);
                }
                break;
            case 6:
                cout<< "Enter position to delete: ";
                cin>> position;
                deleteAtPosition(head, position);
                break;
            case 7:
                cout<< "Enter value to search: ";
                cin>> value;
                {
                    Node* foundNode = searchNode(head, value);
                    if(foundNode != NULL) {
                        cout<< "Node found with value: " << foundNode->data << endl;
                    } else {
                        cout<< "Node not found." << endl;
                    }
                }
                break;
            case 8:
                cout<< "Total nodes: " << countNodes(head) << endl;
                break;
            case 9:
                reverseList(head);
                cout<< "List reversed." << endl;
                break;
            case 10:
                {
                    Node* headB = new Node();
                    Node* secondB = new Node();
                    Node* thirdB = new Node();
                    headB->data = 4;
                    headB->prev = NULL;
                    headB->next = secondB;
                    secondB->data = 5;
                    secondB->prev = headB;
                    secondB->next = thirdB;
                    thirdB->data = 6;
                    thirdB->prev = secondB;
                    thirdB->next = NULL;
                    mergeDLLs(head, headB);
                    cout<< "Two DLLs merged." << endl;
                }
                break;
            case 11:
                forwardPrint(head);
                break;
            case 12:
                {
                    Node* tail = head;
                    while(tail != NULL && tail->next != NULL) {
                        tail = tail->next;
                    }
                    backwardPrint(tail);
                }
                break;
            case 0:
                cout<< "Exiting..." << endl;
                break;
            default:
                cout<< "Invalid choice. Please try again." << endl;
        }
    }
    while(choice != 0);
    return 0;

}