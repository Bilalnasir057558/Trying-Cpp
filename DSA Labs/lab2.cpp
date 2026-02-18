#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* insertAtStart(Node* head, int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = head;
    head = newNode;
    return head;
}
void deleteLastNode(Node* head) {
    Node* temp = head;
    if(temp == NULL) {
        cout<< "Empty linked list." << endl;
    }
    if(temp->next == NULL) {
        delete temp;
    }
    while(temp->next->next != NULL) {
        temp = temp->next;
    }
    temp->next = NULL;
    cout<< "Last node is deleted!" << endl;
}
int countNodes(Node* head) {
    int count = 0;
    Node* temp = head;
    while(temp != NULL) {
        count++;
        temp = temp -> next;
    }
    return count;
}
void searchValue(Node* head, int key) {
    Node* temp = head;
    int count = 0;
    while(temp != NULL) {
        count++;
        if(temp -> data == key) {
            cout<< key << " found at Node " << count << endl;
            return;
        } 
        temp = temp -> next;
    }
    cout<< key << " is not found." << endl;
    return;
}
void printLinkedList(Node* head) {
    Node* temp = head;
    while(temp != NULL) {
        cout<< temp->data << " -> ";
        temp = temp->next;
    }
    cout<< "NULL" << endl;
}
Node* reverseLinkedList(Node* head) {
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    while(curr != NULL) {
        next = curr -> next;
        curr -> next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}
void sortLinkedList(Node* head) {
    Node* i;
    Node* j;
    for(i = head; i->next != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->data > j->data) {
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}
int main() {
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();
    
    head->data = 20;
    head->next = second;

    second->data = 15;
    second->next = third;

    third->data = 10;
    third->next = NULL;

    // printLinkedList(head);
    // head = insertAtStart(head, 5);
    // printLinkedList(head);
    // deleteLastNode(head);
    // cout<< "Before Reversing: " << endl;
    // printLinkedList(head);
    // cout<< "Total Nodes = " << countNodes(head);
    // searchValue(head, 15);
    // cout<< "After Reversing: " << endl;
    // head = reverseLinkedList(head);
    cout<< "Before sorting: " << endl;
    printLinkedList(head);
    sortLinkedList(head);
    cout<< "After sorting: " << endl;
    printLinkedList(head);

    return 0;
}
