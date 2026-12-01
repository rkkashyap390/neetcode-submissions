class PrefixTree {
public:
    PrefixTree* next[26];
    bool isEnd;

    PrefixTree() {
        isEnd = false;
        for(int i=0; i<26; i++) this->next[i] = NULL;
    }
    
    void insert(string word) {
        PrefixTree* curr = this;
        for(auto ch: word) {
            if(curr->next[ch-'a']) {
                curr = curr->next[ch-'a'];
            } else {
                PrefixTree* temp = new PrefixTree();
                curr->next[ch-'a'] = temp;
                curr = temp;
            }
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        PrefixTree* curr = this;
        for(auto ch: word) {
            if(curr->next[ch-'a']) {
                curr = curr->next[ch-'a'];
            } else {
                return false;
            }
        }
        return curr->isEnd;
    }
    
    bool startsWith(string prefix) {
        PrefixTree* curr = this;
        for(auto ch: prefix) {
            if(curr->next[ch-'a']) {
                curr = curr->next[ch-'a'];
            } else {
                return false;
            }
        }
        return true;
    }
};
