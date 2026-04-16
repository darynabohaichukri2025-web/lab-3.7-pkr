#include "list.h"
#include <iostream>
#include <cmath>

using namespace std;

// ===== Ініціалізація списку =====
void initList(Node*& head) {
    head = NULL;
}

// ===== Додавання в кінець =====
void append(Node*& head, double value) {
    Node* tmp = new Node;
    tmp->info = value;
    tmp->next = NULL;

    if (head == NULL) {
        head = tmp;
    }
    else {
        Node* current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = tmp;
    }
}

// ===== Вивід списку =====
void printList(Node* head) {
    Node* current = head;
    while (current != NULL) {
        cout << current->info << " ";
        current = current->next;
    }
    cout << endl;
}

// ===== Формування списку з масиву =====
Node* createListFromArray(double arr[], int n) {
    Node* head;
    initList(head);

    for (int i = 0; i < n; i++) {
        append(head, arr[i]);
    }

    return head;
}

// ===== Об’єднання списків =====
Node* mergeAlternating(Node* list1, Node* list2) {
    Node* result;
    initList(result);

    Node* p1 = list1;
    Node* p2 = list2;

    while (p1 != NULL || p2 != NULL) {
        if (p1 != NULL) {
            append(result, p1->info);
            p1 = p1->next;
        }
        if (p2 != NULL) {
            append(result, p2->info);
            p2 = p2->next;
        }
    }

    return result;
}

// ===== Перевірка на ціле =====
bool isInteger(double x) {
    return floor(x) == x;
}

// ===== Перенесення останнього =====
Node* moveLastIfInteger(Node* head) {
    if (head == NULL || head->next == NULL) return head;

    Node* prev = NULL;
    Node* current = head;

    while (current->next != NULL) {
        prev = current;
        current = current->next;
    }

    if (isInteger(current->info)) {
        prev->next = NULL;
        current->next = head;
        head = current;
    }

    return head;
}