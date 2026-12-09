#ifndef INTDLLNODE_H
#define INTDLLNODE_H

//Define the DLL List Class
class intDLList;
class intDLLNode {
    friend class intDLList;

public:
//Initializes a node's value and its previous and next links.
intDLLNode(int el = 0, intDLLNode* n = nullptr,
        intDLLNode* p = nullptr) {
        info = el;
        next = n;
        prev = p;
    }

protected:
    int info;
    intDLLNode* next;
    intDLLNode* prev;
};

#endif
