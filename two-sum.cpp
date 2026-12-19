#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> seen; // 數字 -> 位置
    for (int i = 0; i < nums.size(); i++) {
        int need = target - nums[i]; // 我還差多少
        if (seen.count(need)) {
            return {seen[need], i}; // 找到了
        }
        seen[nums[i]] = i; // 記下來
    }
    return {};
}

int main() {
    vector<int> nums = {3, 2, 4};
    vector<int> ans = twoSum(nums, 6);
    cout << ans[0] << " " << ans[1] << endl; // 1 2
    return 0;
}
