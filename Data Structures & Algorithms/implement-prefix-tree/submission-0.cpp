class Node{
public:

Node* lists[26];
bool flag = false;

bool exits(char c){
    return lists[c-'a'] == NULL ? false : true;
}

void set_char(char c,Node* node){
    lists[c-'a'] = node;
}
Node* get(char c){
    return lists[c-'a'];
}

void set_flag(){
    flag = true;
}

};
class PrefixTree {
public:
Node* root;
    PrefixTree() {
        root = new Node();
    }
    
    void insert(string word) {
        int n = word.size();
        Node* node = root;
        for(int i=0;i<n;i++){
            if(!node->exits(word[i])){
                node->set_char(word[i],new Node());
            }
            node = node->get(word[i]);
        }
        node->set_flag();
    }
    
    bool search(string word) {
        Node* node = root;
        int n = word.size();

        for(int i=0;i<n;i++){
            if(!node->exits(word[i])){
                return false;
            }
            node = node->get(word[i]);
        }
        return node->flag;
    }
    
    bool startsWith(string prefix) {
        Node* node = root;
        int n = prefix.size();

        for(int i=0;i<n;i++){
            if(!node->exits(prefix[i]))return false;
            node = node->get(prefix[i]);
        }
        return true;
    }
};
