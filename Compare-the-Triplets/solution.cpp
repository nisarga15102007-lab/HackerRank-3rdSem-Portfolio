#include <bits/stdc++.h>
using namespace std;

vector<int> compareTriplets(vector<int> a, vector<int> b) {
    int alice = 0, bob = 0;

    for (int i = 0; i < 3; i++) {
        if (a[i] > b[i])
            alice++;
        else if (a[i] < b[i])
            bob++;
    }

    return {alice, bob};
}

int main() {
    vector<int> a(3), b(3);

    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;

    vector<int> result = compareTriplets(a, b);
    cout << result[0] << " " << result[1] << '\n';

    return 0;
}