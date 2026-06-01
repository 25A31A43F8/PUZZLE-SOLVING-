#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at beginning
void insertBeginning(int value){
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

// Insert at end
void insertEnd(int value){
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;
}

// Traversal
void traverse(){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";
}

// Searching
void search(int key){
    Node* temp = head;
    int pos = 1;

    while(temp != NULL){
        if(temp->data == key){
            cout << "Element found at position " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    }

    cout << "Element not found\n";
}

// Delete node
void deleteNode(int key){
    Node* temp = head;
    Node* prev = NULL;

    if(temp != NULL && temp->data == key){
        head = temp->next;
        delete temp;
        return;
    }

    while(temp != NULL && temp->data != key){
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL){
        cout << "Element not found\n";
        return;
    }

    prev->next = temp->next;
    delete temp;
}

int main(){

    insertBeginning(10);
    insertBeginning(5);
    insertEnd(20);
    insertEnd(30);

    cout << "Linked List: ";
    traverse();

    cout << "\n";

    search(20);

    deleteNode(10);

    cout << "After deletion: ";
    traverse();

    return 0;
}