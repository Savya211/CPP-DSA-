#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Function to detect cycle in linked list
bool detectCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;           // move slow by 1
        fast = fast->next->next;     // move fast by 2

        if (slow == fast) {
            return true;  // cycle detected
        }
    }
    return false;  // no cycle
}

int main() {
    // Example: create linked list 1->2->3->4->5 and then make a cycle
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Create a cycle (connect 5->3)
    head->next->next->next->next->next = head->next->next;

    if (detectCycle(head))
        cout << "Cycle detected " << endl;
    else
        cout << "No cycle " << endl;

    return 0;
}