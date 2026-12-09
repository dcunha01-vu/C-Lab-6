#include <iostream>
#include "Stack.h"
using namespace std;

//Implement basic stack operations

//Pushes an integer onto the top of the stack
void Stack::push(int el) {
list.addToHead(el);
}

//Removes and returns the integer at the top of the stack
int Stack::pop() {
return list.deleteFromHead();
}

//Prints stack contents starting with the top element
void Stack::printStack() const {
cout << "Stack (top first): ";
list.printlist();
}

//Determines whether the stack is empty
bool Stack::isEmpty() const {
return list.isEmpty();
}
