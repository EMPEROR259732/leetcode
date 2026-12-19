#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

bool isAnagram(string s, string t) {
    if (s.size() != t.size()) return false;
    unordered_map<char,int> count; // 筆記本：字母 -> 次數
    for (char c : s) count[c]++;   // s 的字母加一
    for (char c : t) count[c]--;   // t 的字母減一
    for (auto& p : count) {
        if (p.second != 0) return false; // 沒抵消完
    }
    return true;
}

int main() {
    cout << isAnagram("anagram", "nagaram") << endl; // 1
    cout << isAnagram("aab", "abb") << endl; // 0
    cout << isAnagram("listen", "silent") << endl; // 1
    return 0;
}
