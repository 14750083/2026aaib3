//week13-3.cpp 學習計畫 Math 第8題
//LeetCode 50. Pow(x, n)
class Solution {
public: //int 有最大範圍 -2147483648會爆炸
    double myPow(double x, long long int n) { //這行要改
        cout << "現在x:" << x << "跟n:" << n << "\n"; //請印出這行 看n的變化
        if (n==0) return 1;
        //n 有負的
        if (n<0) return 1 / myPow(x, -n); //負負得正
        double half = myPow(x, n/2); //用函式呼叫函式來解題
        if (n%2==0) return half * half;
        else return half * x * half;
        //double 有小數點
        //double ans = 1; //錯誤寫法
        //n 可能超級大
        //for (int i=0; i<n; i++){ //錯誤寫法
        //    ans = ans*x; //錯誤寫法
        //}
        //return ans; //錯誤寫法
    }
};
