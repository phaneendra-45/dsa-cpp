#include <bits/stdc++.h>
using namespace std;

void reorderArray(vector<int> &arr,
                  vector<int> &index)
{

    int i = 0;

    while (i < arr.size())
    {

        if (index[i] == i)
        {
            i++;
        }

        else
        {
            swap(arr[i], arr[index[i]]);
            swap(index[i], index[index[i]]);
        }
    }
}

int main()
{

    vector<int> arr = {10, 11, 12};
    vector<int> index = {1, 0, 2};

    reorderArray(arr, index);

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}