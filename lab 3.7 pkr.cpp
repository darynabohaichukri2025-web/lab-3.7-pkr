#include <iostream>
#include "list.h"

using namespace std;

int main() {
    int n1, n2;

    cout << "Enter number of integers: ";
    cin >> n1;

    double* arr1 = new double[n1];
    cout << "Enter integers: ";
    for (int i = 0; i < n1; i++) cin >> arr1[i];

    cout << "Enter number of real numbers: ";
    cin >> n2;

    double* arr2 = new double[n2];
    cout << "Enter real numbers: ";
    for (int i = 0; i < n2; i++) cin >> arr2[i];

    Node* list1 = createListFromArray(arr1, n1);
    Node* list2 = createListFromArray(arr2, n2);

    cout << "List 1: ";
    printList(list1);

    cout << "List 2: ";
    printList(list2);

    Node* merged = mergeAlternating(list1, list2);

    cout << "Merged list: ";
    printList(merged);

    Node* modified = moveLastIfInteger(merged);

    cout << "Modified list: ";
    printList(modified);

    return 0;
}