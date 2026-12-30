
#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;

    Node(int x) {
        val = x;
        next = nullptr;
    }
};

// Merge two sorted linked lists
Node* merge(Node* list1, Node* list2) {

    Node dummy(0);
    Node* tail = &dummy;

    while(list1 != nullptr && list2 != nullptr) {

        if(list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        }
        else {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    if(list1 != nullptr) {
        tail->next = list1;
    }
    else {
        tail->next = list2;
    }

    return dummy.next;
}

// Merge Sort
Node* sortList(Node* head) {

    if(head == nullptr || head->next == nullptr) {
        return head;
    }

    // Find middle
    Node* slow = head;
    Node* fast = head->next;

    while(fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Divide into two lists
    Node* mid = slow->next;
    slow->next = nullptr;

    // Sort both halves
    Node* left = sortList(head);
    Node* right = sortList(mid);

    // Merge sorted halves
    return merge(left, right);
}

// Print linked list
void printList(Node* head) {

    while(head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }

    cout << endl;
}

int main() {

    Node* head = new Node(4);
    head->next = new Node(2);
    head->next->next = new Node(1);
    head->next->next->next = new Node(3);

    cout << "Original List: ";
    printList(head);

    head = sortList(head);

    cout << "Sorted List: ";
    printList(head);

    return 0;
}
