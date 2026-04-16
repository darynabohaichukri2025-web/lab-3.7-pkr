#pragma once

// ===== Елемент списку =====
struct Node {
    double info;
    Node* next;
};

// ===== Прототипи функцій =====
void initList(Node*& head);
void append(Node*& head, double value);
void printList(Node* head);
Node* createListFromArray(double arr[], int n);
Node* mergeAlternating(Node* list1, Node* list2);
bool isInteger(double x);
Node* moveLastIfInteger(Node* head);