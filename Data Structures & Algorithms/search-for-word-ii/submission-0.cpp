class Solution {
public:
    struct Trie{
        bool isEnd;
        Trie *child[26];
        Trie(): isEnd(false) {
            for(int i=0; i<26; i++) child[i]=nullptr;
        }
    };

    void addWord(string word, Trie *curr) {
        for(char ch: word){
            if(!curr->child[ch-'a']){
                Trie *temp = new Trie();
                curr->child[ch-'a'] = temp;
            }
            curr = curr->child[ch-'a'];
        }
        curr->isEnd = true;
    }

    bool findWord(string word, Trie *curr) {
        for(char ch: word){
            if(!curr->child[ch-'a']) return false;
            curr = curr->child[ch-'a'];
        }
        return curr->isEnd;
    }

    int n, m;
    string cword;
    vector<vector<bool>> vis;
    vector<int> dx = {0, 1, 0, -1};
    vector<int> dy = {1, 0, -1, 0};

    bool isok(int x, int y) {
        return (x>=0 && x<n && y>=0 && y<m && !vis[x][y]);
    }

    void rec(int p, int q, vector<vector<char>>& board, Trie *root) {
        cword += board[p][q];
        vis[p][q] = true;
        if(cword.length()>10) {cword.pop_back(); vis[p][q]=false; return;}
        for(int i=0; i<4; i++){
            int cp = p+dx[i], cq = q+dy[i];
            if(isok(cp, cq)) rec(cp, cq, board, root);
        }
        addWord(cword, root);
        cword.pop_back();
        vis[p][q] = false;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        n = board.size();
        m = board[0].size();
        vis.assign(n, vector<bool>(m, false));
        
        cword = "";
        Trie *root = new Trie();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                rec(i, j, board, root);
            }
        }

        vector<string> ans;
        for(auto word: words){
            if(findWord(word, root)) ans.push_back(word);
        }
        return ans;
    }
};
