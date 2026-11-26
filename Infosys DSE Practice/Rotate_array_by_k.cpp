#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) cin >> x;
    cin >> k;

    k %= n;
    reverse(a.begin(), a.end());
    reverse(a.begin(), a.begin() + k);
    reverse(a.begin() + k, a.end());

    for (int x : a) cout << x << " ";
    cout << endl;
    return 0;
}