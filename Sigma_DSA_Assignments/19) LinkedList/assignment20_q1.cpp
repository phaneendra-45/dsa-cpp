#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;

    ListNode(int x) : val(x), next(nullptr) {}
};


int getSize(ListNode *head)
{
    int size = 0;
    while (head != NULL)
    {
        head = head->next;
        size++;
    }
    return size;
}
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB)
{
    int m = getSize(headA);
    int n = getSize(headB);
    ListNode *t1 = headA;
    ListNode *t2 = headB;
    int diff = 0;
    if (m >= n)
    {
        diff = m - n;
        for (int i = 0; i < diff; i++)
        {
            t1 = t1->next;
        }
    }
    else
    {
        diff = n - m;
        for (int i = 0; i < diff; i++)
        {
            t2 = t2->next;
        }
    }
    while (t1 != NULL && t2 != NULL && t1 != t2)
    {
        t1 = t1->next;
        t2 = t2->next;
    }
    if (t1 == NULL)
    {
        return NULL;
    }
    else
    {
        return t1;
    }
}

 int main()
{
    ListNode *node7 = new ListNode(7);
    ListNode *node6 = new ListNode(6);
    node6->next = node7;

    ListNode *headA = new ListNode(4);
    headA->next = new ListNode(5);
    headA->next->next = node6;

    ListNode *headB = new ListNode(1);
    headB->next = new ListNode(2);
    headB->next->next = new ListNode(3);
    headB->next->next->next = node6;

    ListNode *intersection = getIntersectionNode(headA, headB);

    if (intersection)
        cout << intersection->val << endl;
    else
        cout << "No intersection" << endl;

    return 0;
}
  