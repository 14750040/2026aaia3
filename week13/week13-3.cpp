//WEEK13-3.CPP 學習計畫 Math 第六題
//LeetCode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int carry = 0;//進位
        string ans;//放答案的字串
        int i =a.length()-1,j=b.length()-1; //最右邊的i,j
        while (i>=0 ||j>=0){ //如果還有得加,還有剩
            if(i>=0 && a[i]=='1') carry+=1;
            if(j>=0 && b[j]=='1') carry+=1;
            if(carry%2==1) ans="1" + ans;//因為位數放在左邊
            else ans = "0" + ans;//因為新位數放在左邊
            carry = carry / 2;//友們有再進位阿
            i--;//往左移一格
            j--;//往右移一格
        }
        if(carry) ans= "1" + ans;//還有進位
        return ans;
    }
};
