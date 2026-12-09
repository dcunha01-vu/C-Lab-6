//David Cunha
//Lab 6, ECE 2161-001
//Purpose of program: implement and demonstrate four different data structures using a Doubly Linked List; unsorted list, sorted list, queue, stack

//Implementation of doubly linked lists, sorted lists, queues, and stacks.
#include <iostream>
#include "intDLList.h"
#include "Stack.h"
#include "Queue.h"
using namespace std;

//Reads an integer from the user and handles invalid input and end-of-file
bool readInteger(const char* prompt, int& value) {
    while(true) {
        cout << prompt;
        if (cin >> value)
            return true;
        if (cin.eof())
            return false;
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Please enter an integer.\n";
    }
}

//Displays the main menu
void mainMenu() {
    cout << "\n Main Menu\n";
    cout << "1. Create Unsorted List\n";
    cout << "2. Create Sorted List\n";
    cout << "3. Create Queue (FIFO)\n";
    cout << "4. Create Stack (LIFO)\n";
    cout << "0. Exit program\n";
}

//Runs the unsorted-list menu; returns true when the user chooses to exit
bool unsortedListMenu(intDLList& list) {
    int choice, value;
    do {
        cout << "\n===== UNSORTED LIST MENU =====\n";
        cout << "1. Insert integer at head\n";
        cout << "2. Insert integer at tail\n";
        cout << "3. Delete integer from head\n";
        cout << "4. Delete integer from tail\n";
        cout << "5. Search and delete integer\n";
        cout << "6. Display list\n";
        cout << "0. Exit program\n";

        if(!readInteger("Enter choice: ", choice))
            return true;
        switch (choice) {
        case 1:
            if(!readInteger("Enter integer: ", value)) return true;
            list.addToHead(value);
            break;
        case 2:
            if(!readInteger("Enter integer: ", value)) return true;
            list.addToTail(value);
            break;
        case 3:
            try {
                cout << "Deleted: " << list.deleteFromHead() << endl;
            }
            catch(int error_code) {
                cerr << "Error: List is empty. Code: " << error_code << endl;
            }
            break;
        case 4:
            try {
                cout << "Deleted: " << list.deleteFromTail() << endl;
            }
            catch(int error_code) {
                cerr << "Error: List is empty. Code: " << error_code << endl;
            }
            break;
        case 5:
            if(!readInteger("Enter integer to search and delete: ", value)) return true;
            if(list.isInList(value)) {
                list.deleteNode(value);
                cout << value << " was deleted.\n";
            }
            else {
                cout << value << " was not found.\n";
            }
            break;
        case 6:
            cout << "List: ";
            list.printlist();
            break;
        case 0:
            return true;
        default:
            cout << "Invalid choice.\n";
        }
    } while(true);
}

//Runs the sorted-list menu; returns true when the user chooses to exit
bool sortedListMenu(intDLList& list) {
    int choice, value;

    do {
        cout << "\n======= SORTED LIST MENU =======\n";
        cout << "1. Insert integer in sorted order\n";
        cout << "2. Search and delete integer\n";
        cout << "3. Display sorted list\n";
        cout << "0. Exit program\n";

        if(!readInteger("Enter choice: ", choice))
            return true;

        switch(choice) {
        case 1:
            if(!readInteger("Enter integer: ", value)) return true;
            list.addSorted(value);
            break;
        case 2:
            if(!readInteger("Enter integer to search and delete: ", value)) return true;
            if(list.isInList(value)) {
                list.deleteNode(value);
                cout << value << " was deleted.\n";
            }
            else {
                cout << value << " was not found.\n";
            }
            break;
        case 3:
            cout << "Sorted List: ";
            list.printlist();
            break;
        case 0:
            return true;
        default:
            cout << "Invalid choice.\n";
        }
    } while (true);
}

//Runs the FIFO queue menu; returns true when the user chooses to exit
bool queueMenu(Queue& queue) {
    int choice, value;
    do {
        cout << "\n========== QUEUE MENU ==========\n";
        cout << "1. Enqueue integer\n";
        cout << "2. Dequeue integer\n";
        cout << "3. Print Queue contents\n";
        cout << "0. Exit program\n";
        if(!readInteger("Enter choice: ", choice))
            return true;
        switch (choice) {
        case 1:
            if(!readInteger("Enter integer: ", value)) return true;
            queue.enqueue(value);
            break;
        case 2:
            try {
                cout << "Dequeued: " << queue.dequeue() << endl;
            }
            catch(int error_code) {
                cerr << "Error: Queue is empty. Code: " << error_code << endl;
            }
            break;
        case 3:
            queue.printQueue();
            break;
        case 0:
            return true;
        default:
            cout << "Invalid choice.\n";
        }
    } while(true);
}

//Runs the LIFO stack menu; returns true when the user chooses to exit
bool stackMenu(Stack& stack) {
    int choice, value;

    do {
        cout << "\n========== STACK MENU ==========\n";
        cout << "1. Push integer onto stack\n";
        cout << "2. Pop integer from stack\n";
        cout << "3. Print Stack contents\n";
        cout << "0. Exit program\n";

        if(!readInteger("Enter choice: ", choice))
            return true;

        switch(choice) {
        case 1:
            if (!readInteger("Enter integer: ", value)) return true;
            stack.push(value);
            break;
        case 2:
            try {
                cout << "Popped: " << stack.pop() << endl;
            }
            catch(int error_code) {
                cerr << "Error: Stack is empty. Code: " << error_code << endl;
            }
            break;
        case 3:
            stack.printStack();
            break;
        case 0:
            return true;
        default:
            cout << "Invalid choice.\n";
        }
    } while(true);
}

//Main driver: all linked-list pointer manipulation remains in intDLList
int main() {
    int choice;
    intDLList unsortedList;
    intDLList sortedList;
    Queue queue;
    Stack stack;

    do {
        mainMenu();
        if(!readInteger("Enter choice: ", choice))
            return 0;

        switch(choice) {
        case 1:
            if(unsortedListMenu(unsortedList)) return 0;
            break;
        case 2:
            if(sortedListMenu(sortedList)) return 0;
            break;
        case 3:
            if(queueMenu(queue)) return 0;
            break;
        case 4:
            if(stackMenu(stack)) return 0;
            break;
        case 0:
            cout << "Exiting program...\n";
            return 0;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (true);
}
