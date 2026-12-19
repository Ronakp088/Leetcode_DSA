class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        bool flag = true;
        int j = 0;
        for(auto & it: words){
            string t = it;
            for(int i = 0;i<t.size();i++){
                if(t[i] != s[j]){
                    flag = false;
                    break;
                }
                j++;
            }
            if(flag == false) return false;
            if(j == n) return true;
        }
        if(j < n) return false;
        return true;
    }
};