class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int i,j;
        vector<vector<int>> ans;

        for(i=0;i<numRows;i++){
            vector<int>rows;
            for(j=0;j<=i;j++){
                if(j==0 || j==i){
                    rows.push_back(1);
                }
                else{
                    rows.push_back(ans[i-1][j] + ans[i-1][j-1]);
                }
            }
            ans.push_back(rows);
        }
        return ans;
    }
};