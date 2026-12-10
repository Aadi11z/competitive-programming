#include<bits/stdc++.h>

bool matchReplacement(std::string s, std::string sub, std::vector<std::vector<char>>& mappings) {
    std::unordered_map<char, std::unordered_set<char>> grp_map;

    for (const auto& vec : mappings) {
        grp_map[vec[0]].insert(vec[1]);
    }

    int n = s.size();
    int m = sub.size();

    for (int i = 0; i + m <= n; i++) {
        int j = 0;

        while (j < m) {
            char old = sub[j];
            char target = s[i + j];

            if (old != target) {
                auto it = grp_map.find(old);

                if (it == grp_map.end() || !it->second.count(target)) break;
            }
            j++;
        }

        if (j == m) {
            return true;
        }
    }
    return false;
}

bool matchReplacement2(std::string s, std::string sub, std::vector<std::vector<char>>& mappings) {
    constexpr int MAX_LEN = 5000;
    constexpr int ASCII_SIZE = 128;

    using Bits = std::bitset<MAX_LEN>;
    std::array<Bits, ASCII_SIZE> positions{};

    for (int j = 0; j < static_cast<int>(sub.size()); j++) {
        positions[static_cast<unsigned char>(sub[j])].set(j);
    }

    std::array<Bits, ASCII_SIZE> mask = positions;

    for (const auto& mapping : mappings) {
        mask[mapping[1]] = mask[mapping[1]] | positions[mapping[0]];
    }

    Bits matched;

    for (char c : s) {
        matched = matched << 1;
        matched.set(0);
        matched = matched & mask[static_cast<unsigned char>(c)];

        if (matched.test(sub.size() - 1)) {
            return true;
        }
    }
    return false;
}

int main() {
    std::string s = "fool3e7bar";
    std::string sub = "leet";
    std::vector<std::vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}};

    bool ans = matchReplacement(s, sub, mappings);

    std::cout << ans;
}
