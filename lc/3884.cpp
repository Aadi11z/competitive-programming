#include<bits/stdc++.h>

int firstMatchingIndex(std::string s) {
    int n = s.size();
    for (int i = 0; i < n; i++) {
        if (s[i] == s[n - i - 1]) return i;
    }
    return -1;
}

int main() {
    std::string s = "abc";
    int res = firstMatchingIndex(s);

    std::cout << res;

    return 0;
}
