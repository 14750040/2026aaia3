// week17-1.cpp 學習計畫 Basic 最後一題(有點難)
// LeetCode 13. Roman to Integer
// 羅馬數字 I:1 II:2 III:3 IV:4 V:5 VI:6
class Solution {
public:
    int table(char c){ // 字母變數字
        if(c=='I') return 1; // 一堆if很好理解
        if(c=='V') return 5;
        if(c=='X') return 10;
        if(c=='L') return 50;
        if(c=='C') return 100;
        if(c=='D') return 500;
        if(c=='M') return 1000;
        return 0; // 為了讓程式一定會 return 值
    } // 可用陣列 vs. for迴圈, 或用hash map 也行
    int romanToInt(string s) {
        int ans=0,prev=0; // 之前的數字prev是0
        for(char c : s){ 
            // 倒裝: 竟然[先小、後大] 要把前面的[小]收回、再扣[小]
            //ans+=table(c); //還沒有處理[倒裝]
            int now = table(c);
            if(prev < now) ans -=prev*2; //倒裝句，要倒扣喔
            ans +=now; // 再加上現在正常的數
            prev =now; // 正常的數，將會退休，變成[之前的數字]
        }
        return ans;
    }
};
