#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *deleteNodes(ListNode *head, int m, int n)
{
    auto pre = head;
    while (pre)
    {
        for (int i = 0; i < m - 1 && pre; ++i)
        {
            pre = pre->next;
        }
        if (!pre)
        {
            return head;
        }
        auto cur = pre;
        for (int i = 0; i < n && cur; ++i)
        {
            cur = cur->next;
        }
        pre->next = cur ? cur->next : nullptr;
        pre = pre->next;
    }
    return head;
}

int main()
{
    int m, n;
    cin >> m >> n;

    int value;
    cin >> value;

    ListNode *head = new ListNode(value);
    ListNode *tail = head;

    while (cin >> value)
    {
        tail->next = new ListNode(value);
        tail = tail->next;
    }

    head = deleteNodes(head, m, n);

    while (head)
    {
        cout << head->val;

        if (head->next)
            cout << "->";

        head = head->next;
    }

    cout << endl;
    return 0;
}