#pragma once
#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <vector>
#include <stack>


class LinkedList {
public:
    struct Node {
        int data;
        Node* next;
        Node(int val);
    };

private:
    Node* head;

    void copyFrom(const LinkedList& other);
    void printReverse(Node* node) const;

public:

    LinkedList();
    LinkedList(const LinkedList& other);
    ~LinkedList();

    LinkedList& operator=(const LinkedList& other);

    Node* getHead() const;

    void add(int value);
    bool remove(int value);
    bool search(int value) const;
    void printReverse() const;
    void print() const;
    void fromVector(const std::vector<int>& arr);
    void printReverseUsingStack() const;
    void insertSorted(int value);
};

void printList(const LinkedList& list);
LinkedList::Node* insertAfterEveryThird(LinkedList& list, int M);

#endif