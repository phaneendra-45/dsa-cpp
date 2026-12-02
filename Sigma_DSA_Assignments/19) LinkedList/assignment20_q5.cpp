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

ListNode* merge(ListNode* list1, ListNode* list2) {

    ListNode* merged = new ListNode(-1);
    ListNode* mptr = merged;

    ListNode* left = list1;
    ListNode* right = list2;

    while (left != NULL && right != NULL) {

        if (left->val <= right->val) {
            mptr->next = left;
            mptr = mptr->next;
            left = left->next;
        }
        else {
            mptr->next = right;
            mptr = mptr->next;
            right = right->next;
        }
    }

    if (left != NULL) {
        mptr->next = left;
    }

    if (right != NULL) {
        mptr->next = right;
    }

    return merged->next;
}

ListNode* mergeKLists(vector<ListNode*>& lists) {

    if (lists.size() == 0) {
        return NULL;
    }

    if (lists.size() == 1) {
        return lists[0];
    }

    ListNode* head = lists[0];

    for (int i = 1; i < lists.size(); i++) {
        head = merge(head, lists[i]);
    }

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

    int k = 3;
    int n = 2;

    vector<vector<int>> input = {
        {1, 3},
        {6, 8},
        {9, 10}
    };

    vector<ListNode*> lists(k);

    for (int i = 0; i < k; i++) {

        ListNode* tail = NULL;

        for (int j = 0; j < n; j++) {

            int value = input[i][j];

            ListNode* node = new ListNode(value);

            if (!lists[i]) {
                lists[i] = tail = node;
            }
            else {
                tail->next = node;
                tail = node;
            }
        }
    }

    cout << "Original Lists:\n";

    for (int i = 0; i < k; i++) {
        cout << "List " << i + 1 << ": ";
        display(lists[i]);
    }

    ListNode* head = mergeKLists(lists);

    cout << "\nMerged List: ";
    display(head);

    return 0;
}