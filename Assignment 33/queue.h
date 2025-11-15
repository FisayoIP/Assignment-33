#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <stdexcept>
using namespace std;

// Node struct //
template <typename item_type>
struct Node {
    item_type data;
    Node* next;
    Node(item_type val) : data(val), next(nullptr) {}
};

// Queue class //
template <typename item_type>
class Queue {
private:
    Node<item_type>* head; // first element
    Node<item_type>* tail; // last element
    int count;             // number of elements

public:
    Queue() : head(nullptr), tail(nullptr), count(0) {}
    ~Queue();

    void push(item_type val);
    void pop();
    item_type front();
    int size();
    bool empty();
    void move_to_rear();
    void display();
};

// Destructor //
template <typename item_type>
Queue<item_type>::~Queue() {
    while (!empty()) pop();
}

// Functions //
template <typename item_type>
void Queue<item_type>::push(item_type val) {
    Node<item_type>* newNode = new Node<item_type>(val);
    if (tail) {
        tail->next = newNode;
        tail = newNode;
    } else {
        head = tail = newNode;
    }
    count++;
}


template <typename item_type>
void Queue<item_type>::pop() {
    if (empty()) return;
    Node<item_type>* temp = head;
    head = head->next;
    delete temp;
    count--;
    if (!head) tail = nullptr;
}

// Access front element
template <typename item_type>
item_type Queue<item_type>::front() {
    if (!empty()) return head->data;
    throw runtime_error("Queue is empty");
}

// Get queue size
template <typename item_type>
int Queue<item_type>::size() {
    return count;
}

// Check if empty
template <typename item_type>
bool Queue<item_type>::empty() {
    return count == 0;
}

// Move head element to the end
template <typename item_type>
void Queue<item_type>::move_to_rear() {
    if (size() <= 1) return;
    item_type val = front();
    pop();
    push(val);
}

// Display all elements in the queue
template <typename item_type>
void Queue<item_type>::display() {
    int n = size();
    for (int i = 0; i < n; i++) {
        item_type val = front();
        cout << val << " ";
        move_to_rear();
    }
    cout << endl;
}

#endif
