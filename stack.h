#ifndef STACK_H
#define STACK_H
#include "intDLList.h"

//Add Stack class definition with basic operations

class Stack {
public:
//Adds an integer to the top of the stack
void push(int);

//Removes and returns the top integer; throws if the stack is empty
int pop();

//Prints the stack from top to bottom without modifying it
void printStack() const;
//Returns true when the stack is empty
  bool isEmpty() const;

private:
intDLList list;
};

#endif
