class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<vector<string>> arr;
        vector<bool>visited(n,false);
        for(int i=0;i<n;i++){
            if(visited[i]){continue;}
            vector<string>currentGroup;
            currentGroup.push_back(strs[i]);
            visited[i]=true;
            string s=strs[i];
            sort(s.begin(),s.end());
            for(int j=i+1;j<n;j++){
                if(!visited[j]){string t=strs[j];
                sort(t.begin(),t.end());
                if(s==t){
                    currentGroup.push_back(strs[j]);
                    visited[j]=true;
                }}
            }
            arr.push_back(currentGroup);
            }return arr;
        }
    };
