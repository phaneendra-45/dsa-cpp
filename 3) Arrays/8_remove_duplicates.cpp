#include <iostream>
#include <vector>
#include <set>
using namespace std;

vector<int> removeDuplicates(vector<int>& arr) {
    
    set<int> st(arr.begin(), arr.end());
    
    return vector<int>(st.begin(), st.end());
}

int main() {
    vector<int> arr = {1, 2, 2, 3, 4, 4, 4, 5, 5};
    vector<int> uniqueArr = removeDuplicates(arr);
    for (int i = 0; i < uniqueArr.size(); i++) 
        cout << uniqueArr[i] << " ";
    return 0;
}