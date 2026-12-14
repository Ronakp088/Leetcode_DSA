class Solution {
public:
    vector<string> getFolderNames(vector<string>& nums) {
        int n = nums.size();
        unordered_map<string,vector<int>> mpp;
        unordered_map<string,int> last;
        vector<string> ans;
        for(auto s: nums){
            if(mpp[s].empty() || mpp[s][0] != -1) ans.push_back(s);
            else{
                int t = max(1, last[s]);
                int k = lower_bound(mpp[s].begin(),mpp[s].end(),t) - mpp[s].begin();
                while(k < mpp[s].size() && mpp[s][k] == t){k++;t++;}
                last[s] = t;
                string g = s;
                g+= '(';
                g+= to_string(t);
                g+= ')';
                ans.push_back(g);
                s = g;
            }
            mpp[s].insert(mpp[s].begin(),-1);
            int j = s.size()-1;
            if(s[j] == ')'){
                while(j >= 0 && s[j] != '(') j--;
                if(j < 0) continue;
                int open = j;
                j++;
                long long t = 0;
                while(s[j] != ')'){
                    t  = t*10 + (s[j]-'0');
                    j++;
                }
                string base = s.substr(0,open);
                if(t > 0 && t <= 100000 && s == base + "(" + to_string(t) + ")"){
                    auto& v = mpp[base];
                    v.insert(lower_bound(v.begin(),v.end(),t),t);
                }
            }
        }
        return ans;
    }
};