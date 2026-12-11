#include <bits/stdc++.h>
using namespace std;

string simplifyPath(string path)
{
    string ok;
    vector<string> store;
    int i = 1, n = path.size();
    while (i < n)
    {
        while (path[i] == '/')
            i++;
        while (path[i] and path[i] != '/')
            ok += path[i++];
        if (ok == ".." and store.size())
            store.pop_back();
        else if (ok.size() and ok != "." and ok != "..")
            store.push_back(ok);
        ok.clear();
    }
    ok = "/";
    for (auto str : store)
        ok += str, ok += "/";
    if (ok.size() > 1)
        ok.pop_back();
    return ok;
}

int main (){
    string path = "/a/./b/../../c/";
    string result = simplifyPath(path);
    cout << result << endl; 

    return 0;
}