class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>pair(n+1,0);
        for(int i=1;i<=n;i++){
            pair[i]=pair[i>>1]+(i&1);
        }return pair;
    }
};
