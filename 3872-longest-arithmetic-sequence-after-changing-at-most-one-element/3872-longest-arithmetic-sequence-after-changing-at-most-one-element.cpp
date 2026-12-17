class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>> dpp(n);
        vector<pair<int,int>> dps(n);
        dpp[0].first = 1;
        dps[n-1].first = 1;
        if(n == 1) return 1;
        dpp[1].first =2;
        dps[n-2].first =2;
        int last_diff = nums[1]-nums[0];
        dpp[1].second = last_diff;
        int last_diff2 = nums[n-2]-nums[n-1];
        dps[n-2].second = last_diff2;
        for(int i = 2;i<n;i++){
            if(nums[i]-nums[i-1] == last_diff){
                dpp[i].first = dpp[i-1].first +1;
                dpp[i].second = last_diff;
            }
            else{
                dpp[i].first = 2;
                last_diff = nums[i]-nums[i-1];
                dpp[i].second = last_diff;
            }
        }
        for(int i = n-3;i>=0;i--){
            if(nums[i]-nums[i+1] == last_diff2){
                dps[i].first = dps[i+1].first +1;
                dps[i].second = last_diff2;
            }
            else{
                dps[i].first = 2;
                last_diff2 = nums[i]- nums[i+1];
                dps[i].second = last_diff2;

            }
        }
        int ans = max({dps[0].first, dpp[n-1].first, 1+dps[1].first, 1+dpp[n-2].first});
        for(int i = 1;i<n-1;i++){
            int l = dpp[i-1].first, r = dps[i+1].first;
            int gap = nums[i+1]-nums[i-1];
            bool leftOk = l > 1 && gap == 2*dpp[i-1].second;
            bool rightOk = r > 1 && gap == -2*dps[i+1].second;

            ans = max({ans, 1+l, 1+r});
            if(leftOk) ans = max(ans, l+2);
            if(rightOk) ans = max(ans, r+2);
            if(leftOk && rightOk) ans = max(ans, l+1+r);
            if(l == 1 && r == 1 && gap%2 == 0) ans = max(ans, 3);
        }

        return ans;
    }
};