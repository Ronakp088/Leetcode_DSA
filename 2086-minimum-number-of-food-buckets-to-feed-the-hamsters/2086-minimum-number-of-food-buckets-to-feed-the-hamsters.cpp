class Solution {
public:
    int minimumBuckets(string nums) {
        int n = nums.size();
        if(n == 1 && nums[0] == 'H') return -1;
        else if(n == 1 && nums[0] == '.') return 0;
        int i =0;
        int ans =0;
        if(nums[0] == 'H' && nums[0] == nums[1]) return -1;
        if(nums[n-1] == nums[n-2] && nums[n-1] == 'H') return -1;
        while(i < n && nums[i] != 'H') i++;
        if(i == n) return 0;
        while(i < n){
            if(nums[i] == 'H'){
                if(i > 0 && nums[i-1] == '#'){
                    i++;
                    continue;
                }
                if(i+1 < n && nums[i+1] == '.') nums[i+1] = '#';
                else if(i > 0 && nums[i-1] == '.') nums[i-1] = '#';
                else return -1;
            }
            i++;
        }
        for(int i = 0;i<n;i++){
            if(nums[i] == '#') ans++;
        }
        return ans;
    }
};