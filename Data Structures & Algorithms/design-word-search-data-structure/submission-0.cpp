class WordDictionary {
    struct Node{
        Node* next[26]={};
        bool end=false;
    };Node* root=new Node();
    bool dfs(const string&word,int idx,Node* cur){
        if(idx==word.size())return cur->end;
        if(word[idx]=='.'){
            for(int i=0;i<26;i++){
                if(cur->next[i]&&dfs(word,idx+1,cur->next[i])){return true;}}return false;
        }else {
            int i = word[idx] - 'a';
            if (!cur->next[i]) return false;
            return dfs(word, idx + 1, cur->next[i]);
    }}
public:
    WordDictionary() {}
    void addWord(string word) {
        Node* cur=root;
        for(char c:word){
            int i=c-'a';
            if(!cur->next[i])cur->next[i]=new Node();
            cur=cur->next[i];
        }cur->end=true;
    }
    
    bool search(string word) {
        return dfs(word,0,root);
    }
};
