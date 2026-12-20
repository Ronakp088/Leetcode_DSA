class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long cnt = 0;
        int l =0,r=0;
        while(r<n){
            while(r<n && nums[r] == nums[l]) r++;
            if(r-l >= 2){
                cnt += (1LL*(r-l)*(r-l-1))/2;
            }
            l = r;
        }
        long long ans = 1LL*cnt;
        ans += n;
        return ans;
    }
};