#ifndef INTDLLLIST_H
#define INTDLLLIST_H
#include "intDLLNode.h"

//create DLList header file

const int EMPTY_LIST = 1;

class intDLList {
public:
 //Constructs an empty doubly linked list
intDLList() {
   head = tail = nullptr;
}

//Releases all nodes when the list is destroyed
~intDLList();
intDLList(const intDLList&) = delete;
intDLList& operator=(const intDLList&) = delete;

//Returns true when the list contains no nodes.
bool isEmpty() const {
return head == nullptr;
}

void addToHead(int);
void addToTail(int);
void addSorted(int);
int deleteFromHead();
int deleteFromTail();
void deleteNode(int);
bool isInList(int) const;
void printlist() const;
 void printReverse() const;

private:
    intDLLNode* head;
    intDLLNode* tail;
};

#endif
