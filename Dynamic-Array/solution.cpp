#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> arr(n);
    vector<int> answers;
    int lastAnswer = 0;

    for (const auto &query : queries) {
        int type = query[0], x = query[1], y = query[2];
        int idx = (x ^ lastAnswer) % n;

        if (type == 1)
            arr[idx].push_back(y);
        else {
            lastAnswer = arr[idx][y % arr[idx].size()];
            answers.push_back(lastAnswer);
        }
    }

    return answers;
}

int main() {
    int n, q;
    cin >> n >> q;

    vector<vector<int>> queries(q, vector<int>(3));

    for (auto &query : queries)
        cin >> query[0] >> query[1] >> query[2];

    for (int x : dynamicArray(n, queries))
        cout << x << '\n';

    return 0;
}