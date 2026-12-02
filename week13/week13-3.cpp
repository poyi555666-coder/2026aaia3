//week13-3.cpp 學習計畫 Math 第6題 (倒數第3題)
//leetcode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int N1 = a.length() , N2 = b.length();
        int carry = 0;
        string ans;
        int i = N1 - 1, j = N2 - 1;//最右邊的i, j
        while (i>=0 || j>=0) {//如果還有得加,還有剩
            if (i>=0 && a[i]=='1') carry += 1;
            if (j>=0 && b[j]=='1') carry += 1;
            if (carry%2==1) ans = "1" + ans;//因為新位數放在左邊
            else ans = "0" + ans;//因為新位數放在左邊
            carry = carry / 2;
            i--;//往左移一格
            j--;//往右移一格
        }
        if (carry) ans = "1" + ans;
        return ans;
    }
};
