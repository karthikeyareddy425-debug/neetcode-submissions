class Solution {
public:
    int scoreOfString(string s) {
        int i,j,d=0;
        for(i=1;i<s.size();i++){
            j=i-1;
            d += abs(s[i]-s[j]);
        }
        return d;
    }
};