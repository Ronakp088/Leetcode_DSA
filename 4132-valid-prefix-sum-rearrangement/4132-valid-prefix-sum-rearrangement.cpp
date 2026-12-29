class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long sum = 0;
        int i =0;
        while(i<n){
            sum += nums[i];
            if(sum == k){
                int t = i;
                while(i < n && nums[i] == nums[t])i++;
                if(i == n){
                    int j = t-1;
                    while(j >= 0 && nums[j] == nums[t])j--;
                    if(j < 0 || t == n-1) return {};
                    swap(nums[j],nums[t+1]);
                    return nums;
                }
                swap(nums[i],nums[t]);
                return nums;
            }
            i++;
        }
        return nums;
    }
};