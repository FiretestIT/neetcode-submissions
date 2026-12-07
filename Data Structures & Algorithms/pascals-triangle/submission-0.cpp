class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> check(numRows);
        for (int i=0;i<numRows;i++){
            check[i].resize(i+1,1);
            for (int j=1;j<i;j++){
                check[i][j]=check[i-1][j-1]+check[i-1][j];
            }
        }
        return check;
    }
};