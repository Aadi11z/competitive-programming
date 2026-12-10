#include<bits/stdc++.h>

int minimumAverageDifference(std::vector<int>& nums) {
    int n = nums.size();
    int ans = 0;
    long long total = reduce(nums.begin(), nums.end(), 0LL);
    long long left = 0;
    long long best = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        left += nums[i];
        long long diff = abs(left / (i + 1) - (total - left) / std::max(n - i - 1, 1));
        if (diff < best) {
            best = diff;
            ans = i;
        }
    }
    return ans;
}

int main() {
    std::vector<int> nums = {2, 5, 3, 9, 5, 3};
    int ans = minimumAverageDifference(nums);
    std::cout << ans;
    return 0;
}
