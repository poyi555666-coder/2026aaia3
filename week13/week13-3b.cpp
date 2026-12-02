//week13-3b.cpp 學習計畫 Math 第6題 (倒數第3題)
//leetcode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int carry = 0;
        string ans;
       for (int i=a.length()-1, j=b.length()-1; i>=0 || j>=0; i--, j--) {
            if (i>=0 && a[i]=='1') carry += 1;
            if (j>=0 && b[j]=='1') carry += 1;
            if (carry%2==1) ans = "1" + ans;//因為新位數放在左邊
            else ans = "0" + ans;//因為新位數放在左邊
            carry = carry / 2;
        }
        if (carry) ans = "1" + ans;
        return ans;
    }
};
