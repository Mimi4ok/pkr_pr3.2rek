// lab3.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

typedef int Info;

struct Elem {
    Elem* link;
    Info info;
};


Elem* createElem(Info value)
{
    Elem* newElem = new Elem;
    newElem->info = value;
    newElem->link = nullptr;
    return newElem;
}


void append(Elem*& head, Info value)
{
    if (head == nullptr)
        head = createElem(value);
    else
        append(head->link, value);
}


void printList(Elem* head)
{
    if (head == nullptr)
        return;

    cout << head->info << " ";
    printList(head->link);
}


int countOdd(Elem* head)
{
    if (head == nullptr)
        return 0;

    int current = (head->info % 2 != 0 ? 1 : 0);
    return current + countOdd(head->link);
}


void freeList(Elem*& head)
{
    if (head == nullptr)
        return;

    freeList(head->link);
    delete head;
    head = nullptr;
}

int main()
{
    Elem* head = nullptr;
    int n;
    Info value;

    cout << "Enter the number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element #" << i + 1 << ": ";
        cin >> value;
        append(head, value);
    }

    cout << "List: ";
    printList(head);
    cout << endl;

    int result = countOdd(head);
    cout << "Number of odd elements: " << result << endl;

    freeList(head);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
