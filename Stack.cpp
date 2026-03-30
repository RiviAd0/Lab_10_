#include <iostream>
#include <vector>
#include <fstream>  // файлы
#include <cstdlib>  // рандом
#include <ctime>  // рандом
#include <sstream>  // для прекращения ручного ввода
#include "Stack.h"

Stack::TNode::TNode(int data) : Data(data), Next(nullptr) {}

Stack::Stack() : top(nullptr) {}

// копирование
Stack::Stack(const Stack& other) : top(nullptr) {
    if (other.top != nullptr) {
        top = new TNode(other.top->Data);
        TNode* currentOther = other.top->Next;
        TNode* currentThis = top;
        while (currentOther != nullptr) {
            currentThis->Next = new TNode(currentOther->Data);
            currentThis = currentThis->Next;
            currentOther = currentOther->Next;
        }
    }
}

// присваивание
Stack& Stack::operator=(const Stack& other) {
    if (this != &other) {
        clear();
        if (other.top != nullptr) {
            top = new TNode(other.top->Data);
            TNode* currentOther = other.top->Next;
            TNode* currentThis = top;
            while (currentOther != nullptr) {
                currentThis->Next = new TNode(currentOther->Data);
                currentThis = currentThis->Next;
                currentThis = currentThis->Next;
                currentOther = currentOther->Next;
            }
        }
    }
    return *this;
}

// деструктор
Stack::~Stack() {
    clear();
}

void Stack::clear() {
    while (top != nullptr) {
        TNode* temp = top;
        top = top->Next;
        delete temp;
    }
}

void Stack::push(int data) {
    TNode* newNode = new TNode(data);
    newNode->Next = top;
    top = newNode;
}

bool Stack::pop(int& outData) {
    if (top == nullptr)
        return false;
    outData = top->Data;
    TNode* temp = top;
    top = top->Next;
    delete temp;
    return true;
}

Stack::TNode* Stack::getTop() const {
    return top;
}


void printStack(const Stack& s) {
    using namespace std;
    Stack::TNode* current = s.getTop();
    cout << "Стек: ";
    while (current != nullptr) {
        cout << current->Data << " ";
        current = current->Next;
    }
    cout << endl;
}

void inputManual(std::vector<int>& arr) {
    using namespace std;
    string line;
    cout << "Введите числа по одному. Для завершения ввода оставьте строку пустой и нажмите Enter." << endl;
    while (true) {
        cout << "Введите число: ";
        getline(cin, line);
        if (line.empty()) {
            break; // пустая строка
        }
        stringstream ss(line);
        int num;
        if (ss >> num) {
            arr.push_back(num);
        }
        else {
            cout << "Некорректный ввод. Попробуйте еще раз." << endl;
        }
    }
}

void inputRandom(std::vector<int>& arr) {
    using namespace std;
    int n;
    cout << "Введите количество элементов для рандомных значений: ";
    cin >> n;
    arr.resize(n);
    srand(time(nullptr));
    for (int i = 0; i < n; ++i) {
        arr[i] = rand() % 100;
    }
}

void inputFromFile(std::vector<int>& arr) {
    using namespace std;
    ifstream fin("input.txt");
    if (!fin) {
        cout << "Не удалось открыть файл input.txt" << endl;
        return;
    }
    arr.clear();
    int value;
    while (fin >> value) {
        arr.push_back(value);
    }
    fin.close();
}

bool Stack::find(int value) const {
    TNode* current = top;
    while (current != nullptr) {
        if (current->Data == value) {
            return true; // число найдено
        }
        current = current->Next;
    }
    return false; // число не найдено
}