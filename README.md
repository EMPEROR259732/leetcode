# LeetCode 每日一題紀錄

## Day 1：Two Sum 兩數之和

解法檔案：[two-sum.cpp](two-sum.cpp)

### 概念

每個數字算還差多少（`target - nums[i]`），用 `unordered_map` 記出現過的數字與位置。如果還差的數字已經出現過，就找到了兩個數字的位置。

### 範例

- 輸入：`nums = [3, 2, 4]`，`target = 6`
- 答案：`[1, 2]`



## Day 2：Valid Palindrome 回文判斷

解法檔案：[valid-palindrome.cpp](valid-palindrome.cpp)

### 概念

左右兩根手指往中間走：左手指從最左邊、右手指從最右邊開始，一步一步往中間靠近，逐一比較兩邊的字元。遇到符號（不是字母或數字的字元）就跳過，比較時忽略大小寫。只要有一組不一樣，就不是回文；全部都一樣，就是回文。

### 範例

- `Panama`：是回文
- `race a car`：不是回文
- `abba`：是回文
