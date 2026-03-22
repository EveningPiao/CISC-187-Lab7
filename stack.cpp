#include <iostream>
#include "stack.h"
using namespace std;

Stack::Stack() {
    top = nullptr;
}

Stack::~Stack() {
    while (!isEmpty()) {
        pop();
    }
}

void Stack::push(int value) {
    Node* newNode = new Node(); 
    newNode->data = value;
    // set newNode's next to current top, then update top pointer
    newNode->next = top;        
    top = newNode;              
}

void Stack::pop() {
    // check if stack is empty
    if (isEmpty()) {
        cout << "Stack Underflow" << endl;
        return;
    }
    Node* temp = top;          
    // move top pointer to the next node before deleting the current top
    top = top->next;           
    delete temp;               
}


int Stack::peek() {
    // check if stack is empty before trying to access top element
    if (isEmpty()) {
        return -1; 
    }
    return top->data;
}

bool Stack::isEmpty() {
    return top == nullptr;
}

void Stack::display() {
    Node* current = top;
    cout << "Stack elements:" << endl;
    // traverse the stack and print each element
    while (current != nullptr) {
        cout << current->data << endl;
        current = current->next;
    }
}