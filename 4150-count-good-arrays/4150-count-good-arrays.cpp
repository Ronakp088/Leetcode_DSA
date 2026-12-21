class Solution{
public:
    int countGoodArrays(vector<int> &nums){
        const int mod = 1e9 + 7;

        int n = nums.size();
        vector<long long> prev(102 , 0);
        for(int i = 1 ; i <= nums[0] ; i++) prev[i] = 1;
        
        for(int i = 1 ; i < n ; i++){
            vector<long long> curr(102 , 0);
            for(int val = 1 ; val <= nums[i] ; val++){
                curr[val] = prev[val];
                curr[val] = (curr[val] + prev[val - 1]) % mod;
                curr[val] = (curr[val] + prev[val + 1]) % mod;
            }
            prev = curr;
        }

        long long ans = 0;
        for(int i = 1 ; i <= nums[n - 1] ; i++) ans = (ans + prev[i]) % mod;
        
        return ans;
    }
};