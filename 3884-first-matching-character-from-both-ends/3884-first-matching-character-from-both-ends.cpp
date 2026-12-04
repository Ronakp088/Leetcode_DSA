class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0,j= n-1;
        while(s[i] != s[j] && i < j){
            i++;
            j--;
        }
        if(s[i] == s[j])return i;
        return -1;
    }
};