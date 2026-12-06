#include<bits/stdc++.h>

std::string resultingString(std::string s) {
    std::string stack;
    stack.reserve(s.size());

    for (char ch : s) {
        if (!stack.empty()) {
            char top = stack.back();
            int difference = abs(top - ch);
            if (difference == 1 || difference == 25) {
                stack.pop_back();
                continue;
            }
        }
        stack.push_back(ch);
    }

    return stack;
}


int main() {
    std::string s = "adc";
    std::string result = resultingString(s);
    std::cout << result;

    return 0;
}
