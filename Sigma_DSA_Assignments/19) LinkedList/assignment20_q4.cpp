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

ListNode* oddEvenList(ListNode* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }

    ListNode* evenStart = NULL;
    ListNode* even = NULL;

    ListNode* oddStart = NULL;
    ListNode* odd = NULL;

    while (head != NULL) {
        if (head->val % 2 == 0) {
            if (evenStart == NULL) {
                evenStart = even = head;
            }
            else {
                even->next = head;
                even = even->next;
            }
        }
        else {
            if (oddStart == NULL) {
                oddStart = odd = head;
            }
            else {
                odd->next = head;
                odd = odd->next;
            }
        }

        head = head->next;
    }

    if (even != NULL) {
        even->next = oddStart;
    }

    if (odd != NULL) {
        odd->next = NULL;
    }

    return evenStart != NULL ? evenStart : oddStart;
}

void display(ListNode* head) {
    while (head != NULL) {
        cout << head->val << "->";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    
    vector<int> arr = {8, 12, 10, 5, 4, 1, 6};

    ListNode* head = new ListNode(arr[0]);
    ListNode* tail = head;

    for (int i = 1; i < arr.size(); i++) {
        tail->next = new ListNode(arr[i]);
        tail = tail->next;
    }

    cout << "Original List: ";
    display(head);

    head = oddEvenList(head);

    cout << "Modified List: ";
    display(head);

    return 0;
}