// week15-1.cpp 學習計畫 Basic 到數第三題
//LeetCode 1502. Can Make Arithmetic Progression From Sequence
//把陣列小到大排好, 在檢查[倆倆距離]是否相同
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());//小到大排好
        int d=arr[1]-arr[0];//標準的距離
        int N=arr.size();
        for(int i=0;i<N-1;i++){
            int now=arr[i+1]-arr[i]; // 現在的距離
            if(now!=d) return false;//距離不同, 失敗
        }
        return true;//最後比完, 就成功
    }
};
