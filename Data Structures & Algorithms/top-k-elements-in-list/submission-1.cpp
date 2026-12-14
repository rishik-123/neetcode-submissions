class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       int n=nums.size();
       sort(nums.begin(),nums.end());
       vector<bool>visited(n,false);
       vector<pair<int,int>>count;
       for(int i=0;i<n;i++){
        if(visited[i]==true)continue;
       int counts=1;
       for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]==nums[j]){
                visited[j]=true;
                counts++;

            }}
        }count.push_back({counts,nums[i]});
        //based on frequncy we sort in descending order
       }sort(count.rbegin(),count.rend());
       vector<int>ans;
       for(int i=0;i<k;i++){
        ans.push_back(count[i].second);
       }return ans;
    }
};
