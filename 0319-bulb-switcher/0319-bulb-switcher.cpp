class Solution {
public:
    int bulbSwitch(int n) {
        long long t = 1;
        int ans = 0;
        while(1LL*t*t <= n){
            ans++;
            t++;
        }
        return ans;
    }
};