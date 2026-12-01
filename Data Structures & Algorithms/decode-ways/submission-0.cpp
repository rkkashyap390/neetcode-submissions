class Solution {
public:
    int numDecodings(string s) {
        set<string> ok;
        for(int i=1; i<27; i++) ok.insert(to_string(i));

        int n=s.length();
        int v01=1, v02=0, v11=0, v21=0, v12=1, v22=0;
        for(int i=0; i<n; i++){
            int t12=v12, t22=v22;
            if(s[i]!='0') v12 = v12+v22;
            else v12 = 0;
            if(i>0){
                if(ok.find(s.substr(i-1,2))!=ok.end()) v22 = v11+v21;
                else v22 = 0;
            }
            v11 = t12;
            v21 = t22;
            // cout<<v12<<" "<<v22<<endl;
        }

        int ans = v12+v22;
        return ans;
    }
};
