class Solution {
public:
    int countSeniors(vector<string>& details) {
        int i,j;
        int n=details.size();
        int c=0;
        for(i=0;i<n;i++){
            if(((details[i][11] - '0')*10 + details[i][12] - '0') > 60){
                c++;
            }
        }
        return c;
    }
};