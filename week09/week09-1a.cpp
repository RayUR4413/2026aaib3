//week09-1a.cpp學習計畫 Matrix 第2題
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int N = mat.size();
        int ans = 0;
        //迴圈,把矩陣的對角線加起來
        for(int i=0; i<N; i++){
            ans += mat [i][i];
        }
        for(int i=0; i<N; i++){
            ans +=mat[N-1-i][i];
        }
        if(N%2==1) ans -=mat[N/2][N/2];
        return ans;
    }
};
