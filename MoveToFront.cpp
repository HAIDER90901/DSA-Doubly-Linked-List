#include <iostream>
using namespace std;

struct ListNode {
    ListNode* pre;
    int data;
    ListNode* next;
};

ListNode* head = NULL;

void insert(int value) {
    ListNode* n = new ListNode();
    n->data = value;
    n->pre = NULL;
    n->next = head;

    if (head != NULL)
        head->pre = n;

    head = n;
}

void MoveToFront(int value) {
    ListNode* temp = head;

    while (temp != NULL) {
        if (temp->data == value) {
            if (temp == head)
                return;

            if (temp->pre)
                temp->pre->next = temp->next;
            if (temp->next)
                temp->next->pre = temp->pre;

            temp->pre = NULL;
            temp->next = head;
            head->pre = temp;
            head = temp;
            return;
        }
        temp = temp->next;
    }
}

void display() {
    ListNode* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    insert(3);
    insert(5);
    insert(7);
    insert(9);

    display();
    MoveToFront(5);
    display();

    return 0;
}

