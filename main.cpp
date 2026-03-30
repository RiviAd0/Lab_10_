#include <iostream>
#include <vector>
#include "Stack.h"
#include "functs.h"
#include "Queue.h"
#include "List.h"

#include <string>
#include <sstream>
#include <locale>

void doNum1() {
    using namespace std;
    vector<int> arr;
    Stack s;

    string input;
    int choice;

    cout << "Выберите способ ввода данных:\n";
    cout << "1 - Вручную\n";
    cout << "2 - Рандомные значения\n";
    cout << "3 - Из файла input.txt\n";
    cout << "Ваш выбор: ";
    getline(cin, input);

    // проверка на пустой ввод
    if (input.empty()) {
        cout << "Пустой ввод. Переход к выбору задания....\n\n";
        return;
    }

    stringstream ss(input);
    if (!(ss >> choice)) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    // проверка число без лишних символов
    char extra;
    if (ss >> extra) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    switch (choice) {
    case 1:
        inputManual(arr);
        break;
    case 2:
        inputRandom(arr);
        break;
    case 3:
        inputFromFile(arr);
        break;
    default:
        cout << "Некорректный выбор. Переход к выбору задания....\n\n";
        return;
    }

    // заполнение стека
    for (int i = arr.size() - 1; i >= 0; --i) {
        s.push(arr[i]);
    }

    // содержимое стека
    printStack(s);

    // демонстрация извлечения элемента из стека
    if (s.getTop() != nullptr) {
        int D;
        Stack::TNode* P2 = nullptr;

        // извлечение из стека верхний элемент
        s.pop(D);
        cout << "Извлечен элемент: " << D << endl;

        // указатель на новую вершину
        P2 = s.getTop();

        if (P2 != nullptr) {
            cout << "Адрес новой вершины: " << P2 << endl;
            cout << "Значение новой вершины: " << P2->Data << endl;
        }
        else {
            cout << "Стек стал пустым после извлечения." << endl;
        }
    }

    Stack s2 = s;

    int number;
    cout << "Введите число для поиска: ";
    cin >> number;

    if (s.find(number)) {
        cout << "Число " << number << " найдено в стеке." << std::endl;
    }
    else {
        cout << "Число " << number << " не найдено в стеке." << std::endl;
    }

    // очистка стека
    s2.~Stack();
    cout << "delete...";
    printStack(s2);

    return;
}

void doNum2() {
    using namespace std;
    vector<int> arr;
    string input;
    int choice;

    cout << "Выберите способ ввода данных:\n";
    cout << "1 - Вручную\n";
    cout << "2 - Рандомные значения\n";
    cout << "3 - Из файла input.txt\n";
    cout << "Ваш выбор: ";
    getline(cin, input);

    // проверка на пустой ввод
    if (input.empty()) {
        cout << "Пустой ввод. Переход к выбору задания....\n\n";
        return;
    }

    stringstream ss(input);
    if (!(ss >> choice)) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    // проверка число без лишних символов
    char extra;
    if (ss >> extra) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    switch (choice) {
    case 1:
        inputManual(arr);
        break;
    case 2:
        inputRandom(arr);
        break;
    case 3:
        inputFromFile(arr);
        break;
    default:
        cout << "Некорректный выбор. Переход к выбору задания....\n\n";
        return;
    }

    // заполнение очереди
    Queue q;
    for (int num : arr) {
        q.enqueue(num);
    }

    // содержимое очереди
    printQueue(q);

    // удаление элементов
    cout << "Удаляем 3 элемента из очереди:" << endl;
    for (int i = 0; i < 3; ++i) {
        try {
            int val = q.dequeue();
            cout << "Удален элемент: " << val << endl;
        }
        catch (const exception& e) {
            cout << e.what() << endl;
            break;
        }
    }

    // содержимое очереди
    printQueue(q);

    return;
}

void doNum3() {
    using namespace std;
    vector<int> arr;
    string input;
    int choice;

    cout << "Выберите способ ввода данных:\n";
    cout << "1 - Вручную\n";
    cout << "2 - Рандомные значения\n";
    cout << "3 - Из файла input.txt\n";
    cout << "Ваш выбор: ";
    getline(cin, input);

    if (input.empty()) {
        cout << "Пустой ввод. Переход к выбору задания....\n\n";
        return;
    }

    stringstream ss(input);
    if (!(ss >> choice)) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    char extra;
    if (ss >> extra) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    switch (choice) {
    case 1:
        inputManual(arr);
        break;
    case 2:
        inputRandom(arr);
        break;
    case 3:
        inputFromFile(arr);
        break;
    default:
        cout << "Некорректный выбор. Переход к выбору задания....\n\n";
        return;
    }

    LinkedList list;
    list.fromVector(arr);

    printList(list);

    // список от последнего к первому
    cout << "Элементы списка от последнего к первому:" << endl;
    list.printReverseUsingStack();

    cout << endl;

    return;
}

void doNum4() {
    using namespace std;
    vector<int> arr;
    string input;
    int choice;

    cout << "Выберите способ ввода данных:\n";
    cout << "1 - Вручную\n";
    cout << "2 - Рандомные значения\n";
    cout << "3 - Из файла input.txt\n";
    cout << "Ваш выбор: ";
    getline(cin, input);

    if (input.empty()) {
        cout << "Пустой ввод. Переход к выбору задания....\n\n";
        return;
    }

    stringstream ss(input);
    if (!(ss >> choice)) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    char extra;
    if (ss >> extra) {
        cout << "Некорректный ввод! Переход к выбору задания....\n\n";
        return;
    }

    switch (choice) {
    case 1:
        inputManual(arr);
        break;
    case 2:
        inputRandom(arr);
        break;
    case 3:
        inputFromFile(arr);
        break;
    default:
        cout << "Некорректный выбор. Переход к выбору задания....\n\n";
        return;
    }

    LinkedList list;
    list.fromVector(arr);

    printList(list);

    int M;
    cout << "Введите значение M для вставки после каждого третьего элемента: ";
    cin >> M;
    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    insertAfterEveryThird(list, M);

    printList(list);

    return;
}

#include <fstream>

void doNum5() {
    using namespace std;
    ifstream fin("inputn.txt");
    if (!fin) {
        cerr << "Не удалось открыть файл." << endl;
        return;
    }

    int N;
    fin >> N;

    vector<int> numbers(N);
    for (int i = 0; i < N; ++i) {
        fin >> numbers[i];
    }

    fin.close();

    cout << "Исходные числа: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    LinkedList list;

    for (int num : numbers) {
        list.insertSorted(num);
    }

    cout << "Отсортированный список: ";
    list.print();

    return;
}


int main() {
    using namespace std;
    setlocale(LC_ALL, "ru");
    string input;
    int taskNumber;

    do {
        cout << "Введите номер задания (целое число, 0 для выхода): ";
        getline(cin, input);

        if (input.empty()) {
            cout << "Пустой ввод. Пожалуйста, введите число." << endl;
            continue;
        }

        // попытка преобразовать строку в число
        stringstream ss(input);
        if (!(ss >> taskNumber)) {
            cout << "Некорректный ввод! Пожалуйста, введите целое число." << endl;
            continue;
        }

        // проверка число без лишних символов
        char extra;
        if (ss >> extra) {
            cout << "Некорректный ввод! Пожалуйста, введите только число." << endl;
            continue;
        }

        if (taskNumber == 0) {
            cout << "Выход из программы." << endl;
            break;
        }

        switch (taskNumber) {
        case 1:
            doNum1();
            break;
        case 2:
            doNum2();
            break;
        case 3:
            doNum3();
            break;
        case 4:
            doNum4();
            break;
        case 5:
            doNum5();
            break;
        default:
            cout << "Некорректный номер задания." << endl;
        }
    } while (true);

    return 0;
}