class Node{
public:
    Node* lists[26];
    bool flag = false;

    bool exists(char c){
        return lists[c-'a'] == NULL ? false : true;
    }

    void set(char c,Node* node){
        lists[c-'a'] = node;
    }

    Node* get(char c){
        return lists[c-'a'];
    }
};
class WordDictionary {
public:
Node* root;
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        int n = word.size();
        Node* node = root;
        for(int i=0;i<n;i++){
            if(!node->exists(word[i])){
                node->set(word[i],new Node());
            }
            node = node->get(word[i]);
        }
        node->flag = true;
    }
    
    bool search(string word) {
       return dfs(word,0,root);
        
    }

    bool dfs(string &word,int idx,Node* root){
        if(idx == word.size())return root->flag;

        char c = word[idx];
        if(c=='.'){
            for(int i=0;i<26;i++){
                if(root->lists[i]!=NULL){
                    if(dfs(word,idx+1,root->lists[i]))return true;
                }
            }
            return false;
        }
        if(!root->exists(c))return false;

        return dfs(word,idx+1,root->get(c));

    }
};
