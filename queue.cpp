#include <iostream>
#include "Queue.h"
using namespace std;

//Implement basic queue operations

//Adds an integer to the rear of the queue
void Queue::enqueue(int el) {
list.addToTail(el);
}

//Removes and returns the integer at the front of the queue
int Queue::dequeue() {
    return list.deleteFromHead();
}

//Prints queue contents starting with the front element
void Queue::printQueue() const {
    cout << "Queue (front first): ";
    list.printlist();
}

//Determines whether the queue is empty
bool Queue::isEmpty() const {
    return list.isEmpty();
}
