class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string,string>>paired;
        for(int i=0;i<strs.size();i++){
            string s=strs[i];
            sort(s.begin(),s.end());
            paired.push_back({s,strs[i]});
        }
        sort(paired.begin(),paired.end());
        vector<vector<string>>ans;
        for(int i=0;i<strs.size();i++){
            if(i==0||paired[i].first!=paired[i-1].first){
                ans.push_back({});
            }
            ans.back().push_back(paired[i].second);
        }
        return ans;
    }
};
