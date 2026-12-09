#ifndef QUEUE_H
#define QUEUE_H
#include "intDLList.h"

//Add Queue class with basicc operations

class Queue {
public:
//Adds an integer to the rear of the queue
void enqueue(int);

// Removes and returns the front integer; throws if the queue is empty
int dequeue();

// Prints queue contents from front to rear without modifying it
void printQueue() const;

//Returns true when the queue is empty
bool isEmpty() const;

private:
    intDLList list;
};

#endif
