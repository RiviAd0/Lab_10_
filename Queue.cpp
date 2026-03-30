#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include "Queue.h"

Queue::PNode::PNode(int val) : data(val), next(nullptr) {}

Queue::TQueue::TQueue() : Head(nullptr), Tail(nullptr) {}

Queue::Queue() : Head(nullptr), Tail(nullptr) {}

// копирование
Queue::Queue(const Queue& other) : Head(nullptr), Tail(nullptr) {
    PNode* current = other.Head;
    while (current) {
        enqueue(current->data);
        current = current->next;
    }
}

// деструктор
Queue::~Queue() {
    while (Head) {
        PNode* temp = Head;
        Head = Head->next;
        delete temp;
    }
}

// добавление элемента
void Queue::enqueue(int value) {
    PNode* newNode = new PNode(value);
    if (!Head) {
        Head = Tail = newNode;
    }
    else {
        Tail->next = newNode;
        Tail = newNode;
    }
}

// удаление и возврат первого элемента
int Queue::dequeue() {
    if (!Head) throw std::runtime_error("Queue is empty");
    int val = Head->data;
    PNode* temp = Head;
    Head = Head->next;
    if (!Head) {
        Tail = nullptr;
    }
    delete temp;
    return val;
}

Queue::PNode* Queue::getHead() const {
    return Head;
}

Queue::PNode* Queue::getTail() const {
    return Tail;
}

// пуста ли очередь
bool Queue::isEmpty() const {
    return Head == nullptr;
}

Queue::TQueueStruct Queue::getTQueueStruct() const {
    TQueueStruct q;
    q.Head = getHead();
    q.Tail = getTail();
    return q;
}

void Queue::Dequeue(TQueueStruct& Q, int& value) {
    if (!Q.Head) throw std::runtime_error("Queue is empty");
    PNode* temp = Q.Head;
    value = temp->data;
    Q.Head = Q.Head->next;
    delete temp;
    if (!Q.Head) {
        Q.Tail = nullptr;
    }
}

Queue::TQueueStruct::TQueueStruct() : Head(nullptr), Tail(nullptr) {}

void printQueue(const Queue& q) {
    using namespace std;
    auto current = q.getHead();
    cout << "Очередь: ";
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}