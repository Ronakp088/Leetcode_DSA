class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> p(n);
        vector<long long> s(n);
        p[0] = nums[0];
        s[n-1] = nums[n-1];
        for(int i =1;i<n;i++){
            p[i] = p[i-1] + nums[i];
            s[n-i-1] = s[n-i] + nums[n-i-1];
        }
        int idx = -1;
        int ans = INT_MAX;
        for(int i =0;i<n-1;i++){
            int bavg = p[i]/(i+1);
            int aavg = s[i+1]/(n-i-1);
            int t = abs(bavg-aavg);
            if(t < ans) {
                ans = t;
                idx = i;
            }
        }
        if(ans > p[n-1]/(n)) idx = n-1;

        return idx;
    }
};