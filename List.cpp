#include "List.h"

LinkedList::Node::Node(int val) : data(val), next(nullptr) {}

LinkedList::LinkedList() : head(nullptr) {}

LinkedList::LinkedList(const LinkedList& other) : head(nullptr) {
    copyFrom(other);
}

LinkedList::~LinkedList() {
    Node* current = head;
    while (current) {
        Node* toDelete = current;
        current = current->next;
        delete toDelete;
    }
}

LinkedList& LinkedList::operator=(const LinkedList& other) {
    if (this != &other) {
        Node* current = head;
        while (current) {
            Node* toDelete = current;
            current = current->next;
            delete toDelete;
        }
        head = nullptr;
        copyFrom(other);
    }
    return *this;
}

void LinkedList::copyFrom(const LinkedList& other) {
    if (!other.head) {
        head = nullptr;
        return;
    }
    head = new Node(other.head->data);
    Node* current = head;
    Node* otherCurrent = other.head->next;
    while (otherCurrent) {
        current->next = new Node(otherCurrent->data);
        current = current->next;
        otherCurrent = otherCurrent->next;
    }
}

LinkedList::Node* LinkedList::getHead() const {
    return head;
}

void LinkedList::add(int value) {
    if (!head) {
        head = new Node(value);
    }
    else {
        Node* current = head;
        while (current->next) {
            current = current->next;
        }
        current->next = new Node(value);
    }
}

bool LinkedList::remove(int value) {
    Node* current = head;
    Node* prev = nullptr;
    while (current) {
        if (current->data == value) {
            if (prev) {
                prev->next = current->next;
            }
            else {
                head = current->next;
            }
            delete current;
            return true;
        }
        prev = current;
        current = current->next;
    }
    return false;
}

bool LinkedList::search(int value) const {
    Node* current = head;
    while (current) {
        if (current->data == value) return true;
        current = current->next;
    }
    return false;
}

void LinkedList::printReverse() const {
    printReverse(head);
    std::cout << std::endl;
}

void LinkedList::printReverse(Node* node) const {
    if (!node) return;
    printReverse(node->next);
    std::cout << node->data << " ";
}

void LinkedList::print() const {
    Node* current = head;
    while (current) {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

void LinkedList::fromVector(const std::vector<int>& arr) {
    for (int num : arr) {
        add(num);
    }
}

void LinkedList::printReverseUsingStack() const {
    using namespace std;
    stack<int> s;
    Node* current = head;
    while (current) {
        s.push(current->data);
        current = current->next;
    }
    while (!s.empty()) {
        std::cout << s.top() << " ";
        s.pop();
    }
    std::cout << std::endl;
}

void LinkedList::insertSorted(int value) {
    Node* newNode = new Node(value);
    if (!head || head->data >= value) {
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* current = head;
    while (current->next && current->next->data < value) {
        current = current->next;
    }
    newNode->next = current->next;
    current->next = newNode;
}



void printList(const LinkedList& list) {
    using namespace std;
    auto current = list.getHead();
    cout << "Список: ";
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

LinkedList::Node* insertAfterEveryThird(LinkedList& list, int M) {
    if (!list.getHead()) return nullptr; // если список пустой

    LinkedList::Node* current = list.getHead();
    int count = 1;
    LinkedList::Node* lastInserted = nullptr;

    while (current) {
        if (count % 3 == 0) {
            LinkedList::Node* newNode = new LinkedList::Node(M);
            newNode->next = current->next;
            current->next = newNode;
            current = newNode;
        }
        current = current->next;
        count++;
    }


    LinkedList::Node* tail = list.getHead();
    while (tail && tail->next) {
        tail = tail->next;
    }

    return tail;
}

