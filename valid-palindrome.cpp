#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPalindrome(string s) {
    int left = 0, right = s.size() - 1; // 左右兩根手指
    while (left < right) {
        while (left < right && !isalnum(s[left])) left++;   // 跳過符號
        while (left < right && !isalnum(s[right])) right--; // 跳過符號
        if (tolower(s[left]) != tolower(s[right])) return false; // 不一樣
        left++; right--; // 往中間走
    }
    return true;
}

int main() {
    cout << isPalindrome("A man, a plan, a canal: Panama") << endl; // 1
    cout << isPalindrome("race a car") << endl; // 0
    cout << isPalindrome("abba") << endl; // 1
    return 0;
}
