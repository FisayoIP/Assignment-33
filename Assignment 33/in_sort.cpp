struct Node {
    int value;
    Node* next;
};

Node* sortList(Node* head) {
    Node* sorted = nullptr;  // head of the sorted list //
    Node* current = head;    // node we're currently inserting //
    while (current != nullptr) {
        Node* nextNode = current->next;  // save next before inserting //
        // insert at front if needed //
        if (sorted == nullptr || current->value <= sorted->value) {
            current->next = sorted;
            sorted = current;
        } else {
            Node* i = sorted;
            while (i->next != nullptr && i->next->value < current->value) {
                i = i->next;
            }
            // insert current in the middle or end //
            current->next = i->next;
            i->next = current;
        }
        current = nextNode;  // move to next node //
    }

    return sorted;  // new head of the sorted list //
}