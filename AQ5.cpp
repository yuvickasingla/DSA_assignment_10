// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

bool hasCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;          // Move 1 step
        fast = fast->next->next;    // Move 2 steps

        if (slow == fast)
            return true;            // Loop detected
    }
    return false;
}

int main() {
    Node* head = new Node;
    head->data = 1;
    head->next = NULL;
    Node* second = new Node;
    second->data = 2;
    second->next = NULL;
    Node* third = new Node;
    third->data = 3;
    third->next = NULL;
    Node* fourth = new Node;
    fourth->data = 4;
    fourth->next = NULL;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = second; // Create loop

    if (hasCycle(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}

