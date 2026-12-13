#include<bits/stdc++.h>

std::string replaceDigits(std::string s) {
    for (int i = 0; i + 1 < (int)s.size(); i += 2) {
        int ch = s[i + 1] - '0';
        s[i + 1] = s[i] + ch;
    }
    return s;
}

int main() {
    std::string s = "a1c1e1";
    std::string ans = replaceDigits(s);
    std::cout << ans << '\n';
    return 0;
}
