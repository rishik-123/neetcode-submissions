class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char c:s){
            if(c=='('||c=='['||c=='{'){st.push(c);}
            else{
            if(st.empty())
                {
                    return 0;
                }
                else{
                    char topChar=st.top();
                    st.pop();
                    if(c==')'&&topChar!='('||c=='}'&&topChar!='{'||c==']'&&topChar!='['){return false;}
                }
        }

    }return st.empty();
}};
