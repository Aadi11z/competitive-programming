#include<bits/stdc++.h>

std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
    int n = nums.size();
    int grp[1000001];
    for (int i = 0; i < n; i++) grp[nums[i]] = i;
    for (auto& op : operations) {
        nums[grp[op[0]]] = op[1];
        grp[op[1]] = grp[op[0]];
    }
    return nums;
}

int main() {
    std::vector<int> nums = {1, 2, 4, 6};
    std::vector<std::vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    std::vector<int> ans = arrayChange(nums, operations);

    for (auto num : ans) std::cout << num << " ";
}
