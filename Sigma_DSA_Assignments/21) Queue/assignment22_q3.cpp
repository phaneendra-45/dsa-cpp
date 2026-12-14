#include <bits/stdc++.h>
using namespace std;

int canCompleteCircuit(vector<int> &gas, vector<int> &cost)
{
    int totalgas = 0;
    int currgas = 0;
    int startIndex = 0;
    for (int i = 0; i < gas.size(); i++)
    {
        currgas += gas[i] - cost[i];
        totalgas += gas[i] - cost[i];
        if (currgas < 0)
        {
            startIndex = i + 1;
            currgas = 0;
        }
    }
    return totalgas >= 0 ? startIndex : -1;
}

int main()
{
    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};
    int result = canCompleteCircuit(gas, cost);
    cout << result << endl;
    return 0;
}