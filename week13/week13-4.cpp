// week13-4.cpp 學習計畫 Math第8題
class Solution {
public:
    double myPow(double x, long long int n) {
        cout << "x: " << x << " n: " << n << "\n";
        if (n<0) return 1 / myPow( x, -n);
        if (n==0) return 1;//任何樹的0次方,都是1
       // double ans = 1;
       // for (int i=0; i<n; i++) ans *= x; //以前的寫法,太慢TLE,是錯的
       //return ans;
       double half = myPow(x, n/2);
       if (n%2==0) return half * half;
       else return half * x * half;
    }
};
