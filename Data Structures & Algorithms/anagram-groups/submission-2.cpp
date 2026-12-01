class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<pair<string,string>>paired;
        for(int i=0;i<n;i++){
            string s=strs[i];
            sort(s.begin(),s.end());
            paired.push_back({s,strs[i]});}
            sort(paired.begin(),paired.end());
            vector<vector<string>>arr;
            for(int i=0;i<n;i++){
            if(i==0||paired[i].first!=paired[i-1].first){
                arr.push_back({});
                }
        arr.back().push_back(paired[i].second);}return arr;
}};
