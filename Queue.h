#pragma once
#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <stdexcept>

class Queue {
public:
    struct PNode {
        int data;
        PNode* next;
        PNode(int val);
    };

    struct TQueue {
        PNode* Head;
        PNode* Tail;
        TQueue();
    };

private:
    PNode* Head;
    PNode* Tail;

public:
    Queue();
    Queue(const Queue& other);
    ~Queue();
    void enqueue(int value);
    int dequeue();
    PNode* getHead() const;
    PNode* getTail() const;
    bool isEmpty() const;

    struct TQueueStruct {
        PNode* Head;
        PNode* Tail;
        TQueueStruct();
    };

    TQueueStruct getTQueueStruct() const;

    static void Dequeue(TQueueStruct& Q, int& value);
};

void printQueue(const Queue& q);

#endif