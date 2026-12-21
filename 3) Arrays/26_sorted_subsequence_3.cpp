#include <bits/stdc++.h>
using namespace std;

vector<int> find3Numbers(vector<int> &arr) {
    int n = arr.size();
    if (n < 3)
        return {};

    int first = INT_MAX;
    int second = INT_MAX;
    int prevFirst = INT_MAX;
    for (int i = 0; i < n; i++) {
        int x = arr[i];

        if (x <= first) {
            first = x;
        } else if (x <= second) {
            second = x;
            prevFirst = first;
        }
        else {
            return {prevFirst, second, x};
        }
    }
    return {};
}

int main() {
    vector<int> arr = {12, 11, 10, 5, 6, 2, 30};

    vector<int> res = find3Numbers(arr);

        for (int x : res)
            cout << x << " ";

    return 0;
}