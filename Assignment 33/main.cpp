#include "queue.h"
#include <iostream>
using namespace std;

int main() {
    // Create a queue of integers //
    Queue<int> numList;

    // Inittializes integers into the queue
    for (int f = 1; f <= 10; f++) {
        numList.push(f);
    }

    // Displays queue elements //
    cout << "Queue elements: ";
    numList.display();

    numList.move_to_rear();

    cout << "After moving the front ot the back: ";
    numList.display();

    return 0;
}