//week14-1.cpp學習計畫 Math 第3題
//LeetCode 860. Lemonade Change 找零錢
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        //bool是100年前的數學家Boole發明了奇怪的加減乘除
        //true 成立/成功, false不成立/失敗
        int d5 = 0, d10 = 0, d20 = 0;//一開始,手上沒有任何鈔
        for(int b : bills){
            if(b==5)d5++;//給5元鈔,開心地收起來,多1張5元鈔
            else if(b==10){
                d10++;//給10元鈔,開心地收起來,多1張10元鈔,再找錢
                if(d5>0)d5--;//有5元鈔可找
                else return false;//沒5元鈔,失敗
            }else if(b==20){//最麻煩20元鈔
                d20++;//先收1張20元鈔,有2種找法: 10+5 or 5+5+5
                if(d10>0 && d5>0){//有10元鈔、5元鈔,可找零
                    d10--;
                    d5--;
                }else if(d5>=3){//還好,有3長以上的5元鈔,可找零
                    d5 = d5 - 3;//用掉3張5元鈔
                }else return false;//沒錢可以找,失敗
            }
        }
        return true; //成功了
    }
};
