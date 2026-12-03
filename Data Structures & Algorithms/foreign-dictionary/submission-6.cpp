class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        int n = words.size();
        vector<set<int>> g(26);
        vector<int> indeg(26), isP(26,0), vis(26,0);

        for(auto ch: words[n-1]) isP[ch-'a']=1;
        for(int i=0; i<n-1; i++){
            for(auto ch: words[i]) isP[ch-'a']=1;
            for(int j=i+1; j<n; j++){
                int k=0, il=words[i].length(), jl=words[j].length();
                while(words[i][k]==words[j][k] && k<min(il,jl)){
                    k++;
                }
                if(k==jl){
                    if(k<il) return "";
                    if(k==il) continue;
                }
                if(k==il) continue;
                g[words[i][k]-'a'].insert(words[j][k]-'a');
            }
        }

        for(auto nn: g){
            for(auto ch: nn) {
                // cout<<ch<<" "; cout<<endl;
                indeg[ch]++;
            }
        }

        queue<int> q;
        string topo="", ans="";
        for(int i=0; i<26; i++) if(indeg[i]==0) {q.push(i); vis[i]=1; topo+=(i+'a');}

        while(!q.empty()){
            int nn = q.front();
            q.pop();
            for(auto ch: g[nn]){
                indeg[ch]--;
                if(!vis[ch] && indeg[ch]==0){
                    q.push(ch);
                    vis[ch]=1;
                    topo += (ch+'a');
                }
            }
        }
        // cout<<topo<<endl;
        int cnt=0;
        for(auto ch: isP) cnt+=ch;
        for(auto ch: topo) if(isP[ch-'a']) ans+=ch;
        if(ans.length()<cnt) return "";
        return ans;
    }
};
