#pragma once
#ifndef STACK_H
#define STACK_H

class Stack {
public:
    struct TNode {
        int Data;
        TNode* Next;
        TNode(int data);
    };

private:
    TNode* top;

public:
    Stack();
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);
    ~Stack();

    void clear();
    void push(int data);
    bool pop(int& outData);
    TNode* getTop() const;
    bool find(int value) const;
};

#endif