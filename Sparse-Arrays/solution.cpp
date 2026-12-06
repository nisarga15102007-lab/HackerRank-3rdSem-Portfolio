#include <bits/stdc++.h>
using namespace std;

vector<int> matchingStrings(vector<string> stringList, vector<string> queries) {
    unordered_map<string, int> freq;

    for (const string &s : stringList)
        freq[s]++;

    vector<int> result;

    for (const string &q : queries)
        result.push_back(freq[q]);

    return result;
}

int main() {
    int n;
    cin >> n;

    vector<string> stringList(n);
    for (auto &s : stringList)
        cin >> s;

    int q;
    cin >> q;

    vector<string> queries(q);
    for (auto &s : queries)
        cin >> s;

    for (int x : matchingStrings(stringList, queries))
        cout << x << '\n';

    return 0;
}