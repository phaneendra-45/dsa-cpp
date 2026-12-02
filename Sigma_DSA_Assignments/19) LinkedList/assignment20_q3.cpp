#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

int getSize(ListNode* head) {
    int size = 0;

    while (head != NULL) {
        size++;
        head = head->next;
    }

    return size;
}

ListNode* kthFromEnd(ListNode* head, int k) {
    ListNode* temp = head;
    int size = getSize(head);

    for (int i = 0; i < size - k; i++) {
        temp = temp->next;
    }

    return temp;
}

ListNode* swapNodes(ListNode* head, int x, int y) {
    ListNode* left = head;

    for (int i = 0; i < x - 1; i++) {
        left = left->next;
    }

    int size = getSize(head);
    ListNode* right = kthFromEnd(head, size - y + 1);

    int temp = left->val;
    left->val = right->val;
    right->val = temp;

    return head;
}

void display(ListNode* head) {
    while (head != NULL) {
        cout << head->val << "->";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    
    vector<int> arr = {1, 2, 3, 4};
    int x = 2, y = 4;

    ListNode* head = new ListNode(arr[0]);
    ListNode* tail = head;

    for (int i = 1; i < arr.size(); i++) {
        tail->next = new ListNode(arr[i]);
        tail = tail->next;
    }

    cout << "Original List: ";
    display(head);

    head = swapNodes(head, x, y);

    cout << "After Swapping: ";
    display(head);

    return 0;
}