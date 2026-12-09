#include <iostream>
#include <cstdlib>
#include <new>
#include "intDLList.h"
using namespace std;

//Deletes every node in the list
intDLList::~intDLList() {
    while(!isEmpty()) {
        intDLLNode* tmp = head;
        head = head->next;
        delete tmp;
    }
    tail = nullptr;
}

//Adds a node at the head and updates both links and list endpoints
void intDLList::addToHead(int el) {
    intDLLNode* tmp;
    try {
        tmp = new intDLLNode(el, head, nullptr);
    }
    catch(bad_alloc&) {
        cerr << "Error: Unable to allocate memory." << endl;
        exit(EXIT_FAILURE);
    }
    if(head != nullptr)
        head->prev = tmp;
    else
        tail = tmp;
    head = tmp;
}

//Adds a node at the tail and updates both links and list endpoints
void intDLList::addToTail(int el) {
    intDLLNode* tmp;
    try {
        tmp = new intDLLNode(el, nullptr, tail);
    }
    catch(bad_alloc&) {
        cerr << "Error: Unable to allocate memory." << endl;
        exit(EXIT_FAILURE);
    }
    if(tail != nullptr)
        tail->next = tmp;
    else
        head = tmp;
    tail = tmp;
}

//Inserts an integer so that the list remains in ascending order
void intDLList::addSorted(int el) {
    if(isEmpty() || el <= head->info) {
        addToHead(el);
        return;
    }
    if(el >= tail->info) {
        addToTail(el);
        return;
    }
    intDLLNode* current = head;
    while(current != nullptr && current->info < el)
        current = current->next;
    intDLLNode* newNode;
    try {
        newNode = new intDLLNode(el, current, current->prev);
    }
    catch(bad_alloc&) {
        cerr << "Error: Unable to allocate memory." << endl;
        exit(EXIT_FAILURE);
    }

    current->prev->next = newNode;
    current->prev = newNode;
}

//Deletes the head node and returns its value; throws if the list is empty
int intDLList::deleteFromHead() {
    if(!isEmpty()) {
        int el = head->info;
        intDLLNode* tmp = head;

        if(head == tail) {
            head = tail = nullptr;
        }
        else {
            head = head->next;
            head->prev = nullptr;
        }

        delete tmp;
        return el;
    }

    throw EMPTY_LIST;
}

//Deletes the tail node and returns its value; throws if the list is empty
int intDLList::deleteFromTail() {
    if(!isEmpty()) {
        int el = tail->info;

        if(head == tail) {
            delete tail;
            head = tail = nullptr;
        }
        else {
            intDLLNode* tmp = tail;
            tail = tail->prev;
            tail->next = nullptr;
            delete tmp;
        }

        return el;
    }

    throw EMPTY_LIST;
}

//Finds and removes the first occurrence of the requested integer
void intDLList::deleteNode(int el) {
    intDLLNode* current = head;

    while(current != nullptr && current->info != el)
        current = current->next;

    if(current == nullptr)
        return;

    if(current == head) {
        deleteFromHead();
    }
    else if(current == tail) {
        deleteFromTail();
    }
    else {
        current->prev->next = current->next;
        current->next->prev = current->prev;
        delete current;
    }
}

//Returns true if the requested integer is present in the list
bool intDLList::isInList(int el) const {
    intDLLNode* current;

    for(current = head;
         current != nullptr && current->info != el;
         current = current->next) {
    }

    return current != nullptr;
}

//Prints the list from head to tail without modifying it
void intDLList::printlist() const {
    if(isEmpty()) {
        cout << "List is empty." << endl;
        return;
    }

    intDLLNode* current = head;
    while(current != nullptr) {
        cout << current->info << " ";
        current = current->next;
    }
    cout << endl;
}

//Prints the list from tail to head without modifying it
void intDLList::printReverse() const {
    if(isEmpty()) {
        cout << "List is empty." << endl;
        return;
    }

    intDLLNode* current = tail;
    while(current != nullptr) {
        cout << current->info << " ";
        current = current->prev;
    }
    cout << endl;
}
