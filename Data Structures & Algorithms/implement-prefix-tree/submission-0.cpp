class PrefixTree {
struct Node{
    Node* next[26]={};
    bool end=false;
};Node * root=new Node();
public:
    PrefixTree() {}
    void insert(string word) {
        Node* cur=root;
        for(char c:word){
            int i=c-'a';
        if(!cur->next[i])cur->next[i]=new Node();
        cur=cur->next[i];}
    cur->end=true;}
    
    bool search(string word) {
        Node* cur=root;
        for(char c:word){
            int i=c-'a';
            if(!cur->next[i])return false;
            cur=cur->next[i];
        }
        return cur->end;
    }
    
    bool startsWith(string prefix) {
        Node* cur=root;
        for(char c:prefix){
            int i=c-'a';
            if(!cur->next[i])return false;
            cur=cur->next[i];
        }
return true;    }
};
