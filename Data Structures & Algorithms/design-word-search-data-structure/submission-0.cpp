class WordDictionary {
public:
    bool isEnd;
    WordDictionary* next[26];

    WordDictionary() {
        isEnd = false;
        for(int i=0; i<26; i++) next[i] = NULL;
    }
    
    void addWord(string word) {
        WordDictionary* curr = this;
        for(auto ch: word) {
            if(!curr->next[ch-'a']){
                WordDictionary* temp = new WordDictionary();
                curr->next[ch-'a'] = temp;
            }
            curr = curr->next[ch-'a'];
        }
        curr->isEnd = true;
    }

    bool find(string& word, int idx, WordDictionary* curr) {
        if(!curr) return false;
        if(idx==word.length()) return curr->isEnd;
        
        char ch = word[idx];
        if(ch>='a' && ch<='z' && !curr->next[ch-'a']) return false;
        else if(ch>='a' && ch<='z' && curr->next[ch-'a']) return find(word, idx+1, curr->next[ch-'a']);
        
        bool temp = false;
        for(int i=0; i<26; i++) temp |= find(word, idx+1, curr->next[i]);
        return temp;
    }
    
    bool search(string word) {
        WordDictionary* curr = this;
        return find(word, 0, curr);
    }
};
