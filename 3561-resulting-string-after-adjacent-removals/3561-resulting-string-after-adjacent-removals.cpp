class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        if(n == 1) return s;
        int flag = 1;
        while(flag){
            flag =0;
            int i =0,j =1;
            while(j<s.size()){
                int diff = abs(s[i]-s[j]);
                if(diff == 1 || diff == 25){
                    s.erase(i,2);
                    i = max(i-1,0);
                    j = i+1;
                    flag =1;
                }
                else{
                    i++;
                    j++;
                }
            }
        }
        return s;
    }
};