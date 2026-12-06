class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right=heights.size()-1;
        int maxwater=0;
        while(left<right){
            int width=right-left;
            int currentHeight=min(heights[left],heights[right]);
            int currentArea=width*currentHeight;
            maxwater=max(maxwater,currentArea);
            if(heights[left]<heights[right]){left++;}
            else{right--;}
        }return maxwater;
    }
};
