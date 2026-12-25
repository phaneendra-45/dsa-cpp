#include <bits/stdc++.h>
using namespace std;

void modifyArray(vector<int> &arr)
{
    int i = 0;
    while (i < arr.size())
    {

        if (arr[i] != -1 && arr[i] != arr[arr[i]])
        {
            swap(arr[i], arr[arr[i]]);
        }
        else
        {
            i++;
        }
    }
}

int main()
{
    vector<int> arr = {-1, -1, 6, 1, 9, 3, 2, -1, 4, -1};
    modifyArray(arr);
    for (int x : arr)
        cout << x << " ";
    return 0;
}