# LeetCode 每日一題紀錄

## Day 1：Two Sum 兩數之和

解法檔案：[two-sum.cpp](two-sum.cpp)

### 概念

每個數字算還差多少（`target - nums[i]`），用 `unordered_map` 記出現過的數字與位置。如果還差的數字已經出現過，就找到了兩個數字的位置。

### 範例

- 輸入：`nums = [3, 2, 4]`，`target = 6`
- 答案：`[1, 2]`


