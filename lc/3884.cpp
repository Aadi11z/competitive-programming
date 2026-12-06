#include<bits/stdc++.h>

int firstMatchingIndex(std::string s) {
    int n = s.size();
    int a = 0;
    int b = n - 1;
    for (int i = 0; i < n; i++) {
        if (s[a] == s[b]) return i;
        else {
            a++;
            b--;
        }
    }
    return -1;
}

int main() {
    std::string s = "abcacbd";
    int res = firstMatchingIndex(s);

    std::cout << res;

    return 0;
}
