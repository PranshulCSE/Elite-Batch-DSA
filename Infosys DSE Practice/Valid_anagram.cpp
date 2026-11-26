#include <iostream>
#include <vector>
#include <algorithm>
#include<string>

using namespace std;

bool isAnagram(string s, string t) {
    if (s.size() != t.size()) return false;
    int cnt[256] = {0};
    for (char c : s) cnt[(unsigned char)c]++;
    for (char c : t) cnt[(unsigned char)c]--;
    for (int i = 0; i < 256; i++)
        if (cnt[i] != 0) return false;
    return true;
}

int main() {
    string s, t;
    cin >> s >> t;
    cout << (isAnagram(s, t) ? "true" : "false") << endl;
    return 0;
}