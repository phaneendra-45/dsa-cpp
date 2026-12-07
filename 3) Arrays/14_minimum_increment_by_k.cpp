#include <bits/stdc++.h>
using namespace std;

int minOps(vector<int> &arr, int k) {

    int maxVal = *max_element(arr.begin(), arr.end());
    int operations = 0;

    for (int x : arr) {

        if ((maxVal - x) % k != 0) {
            return -1;
        }

        operations += (maxVal - x) / k;
    }

    return operations;
}

int main() {
    vector<int> arr = {4, 4, 4, 2};
    int k = 2;

    cout << minOps(arr, k);
    
    cout << endl;

    return 0;
}