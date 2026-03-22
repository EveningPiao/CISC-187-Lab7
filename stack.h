#ifndef STACK_H
#define STACK_H

class Stack {
// Node structure to represent each element in the stack
    private:
    struct Node {
        int data;
        Node* next;
    };
    
    Node* top; 

public:
    Stack();      

    void push(int value);
    void pop();
    int peek();
    bool isEmpty();
    void display();
};

#endif