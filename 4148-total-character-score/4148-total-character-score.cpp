class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mpp;
        int n = word.size();
        for(int i =0;i<n;i++){
            mpp[word[i]]++;
        }
        int ans = 0;
        int i =0;
        for(auto &it: chars){
            ans += min(limits[i],mpp[it]);
            i++;
        }
        return ans ;
    }
};