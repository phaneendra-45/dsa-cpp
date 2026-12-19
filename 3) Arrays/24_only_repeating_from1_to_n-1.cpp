#include <bits/stdc++.h>
using namespace std;

int findDuplicate(vector<int>& arr) {
    long long n = arr.size();
    long long  sum = accumulate(arr.begin(), arr.end(), 0);
    int duplicate = sum - ((n - 1) * n / 2);
    return duplicate;
}

int main() {
    vector<int> arr = {1, 3, 2, 3, 4};
    cout << findDuplicate(arr);
    return 0;
}