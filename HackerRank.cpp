
#include <iostream>
using namespace std;

struct SinglyLinkedListNode {
    int data;
    SinglyLinkedListNode* next;
};

bool has_cycle(SinglyLinkedListNode* head) {
    SinglyLinkedListNode* slow = head;
    SinglyLinkedListNode* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }

    return false;
}

int main() {
    SinglyLinkedListNode a{1, nullptr};
    SinglyLinkedListNode b{2, nullptr};
    SinglyLinkedListNode c{3, nullptr};

    a.next = &b;
    b.next = &c;
    c.next = &a;

    cout << has_cycle(&a) << endl;

    return 0;
}
