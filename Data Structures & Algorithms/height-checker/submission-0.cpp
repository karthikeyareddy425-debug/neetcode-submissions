class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int>expected;
        int i,j,c=0;

        for(i=0;i<heights.size();i++){
            expected.push_back(heights[i]);
        }
        sort(expected.begin(),expected.end());
        
        for(i=0;i<heights.size();i++){
            if(heights[i] != expected[i]){
                c++;
            }
        }

        return c;
    }
};