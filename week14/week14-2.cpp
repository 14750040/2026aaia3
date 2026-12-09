//week14-2.cpp 學習計畫 Math 第三題
//LeetCode 860. Lemonade Change
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int d5 =0,d10=0,d20=0;//攤販手中的錢,空空的
        for(int b : bills){ //進階for迴圈
            if(b==5){ // 客人拿了5塊錢
                d5++;//得到一張五塊錢
            }else if(b==10){//客人拿了10元鈔
                d10++;
                //有零錢,就順利找零錢。沒有零錢,就失敗
                if(d5>0) d5--;//有五元鈔,就用掉一張
                else return false;//沒有零錢可以找,失敗
            }else if(b==20){//客人拿了20元鈔
                d20++;//拿了一張20元鈔
                //有15元(10+5 or 5+5+5)零錢,就順利找零錢。沒有零錢,就失敗
                if(d10>0 && d5>0){ //一定要用大括號,因為有兩個分號
                    d10--;
                    d5--;
                }else if(d5>=3) d5=d5-3;//用掉三張五元鈔
                else return false;//沒有零錢可以找,失敗
            }
        }
        return true; // 離開for迴圈,都沒有失敗,就是成功
    }
};
