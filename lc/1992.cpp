#include<bits/stdc++.h>

std::vector<std::vector<int>> findFarmland(std::vector<std::vector<int>>& land) {
    int rows = land.size();
    int column = land[0].size();
    std::vector<std::vector<int>> ans;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < column; c++) {
            if (land[r][c] == 0 || (r > 0 && land [r-1][c] == 1) || (c > 0 && land[r][c - 1] == 1)) {
                continue;
            }

            int i = r,  j = c;
            while (i + 1 < rows && land[i + 1][j] == 1) i++;
            while (j + 1 < column && land[i][j + 1] == 1) j++;

            ans.push_back({r, c, i, j});
        }
    }
    return ans;
}

int main() {
    std::vector<std::vector<int>> land = {{1, 0, 0}, {0, 1, 1}, {0, 1, 1}};
    std::vector<std::vector<int>> ans = findFarmland(land);

    for (const auto& row : ans) {
        for (int val : row) {
            std::cout << val << " ";
        }
        std::cout << '\n';
    }
    return 0;
}
