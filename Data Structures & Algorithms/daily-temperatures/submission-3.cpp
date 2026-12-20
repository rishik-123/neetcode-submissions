class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // stack<int>st;
        // vector<int>res(temperatures.size(),0);
        // for(int i=0;i<temperatures.size();i++){
        //     while(!st.empty()&&temperatures[i]>temperatures[st.top()]){
        //         int prev=st.top();
        //         st.pop();
        //         res[prev]=i-prev;
        //     }
        //     st.push(i);
        // }return res;

        stack<int>st;
        vector<int>res(temperatures.size(),0);
        for(int i=0;i<temperatures.size();i++){
            while(!st.empty()&&temperatures[i]>temperatures[st.top()]){
                int prev=st.top();
                st.pop();
                res[prev]=i-prev;
            }
            st.push(i);
        }return res;
    }
};
