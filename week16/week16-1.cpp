// week16-1.cpp 學習計畫 Basic第4題
// LeetCode 242. Valid Anagram 兩字串用一模一樣的
class Solution {
public:
    bool isAnagram(string s, string t) {
        int N1 = s.length(), N2 = t.length();
        if (N1 != N2) return false; // 長度不同, 失敗

        int H[26] = {};    // 用陣列， 統計26個字母出現的字數
        for (char c : s) { // 進階for迴圈.....逐一統計、測試
            H[c - 'a']++;
        }
        for (char c : t) { //
            H[c-'a'] --; // 用掉1個字母
        if (H[c - 'a'] < 0)
            return false; // 不夠
    }
    return true; // 檢查完、沒有失敗,就成功
}
}
;
