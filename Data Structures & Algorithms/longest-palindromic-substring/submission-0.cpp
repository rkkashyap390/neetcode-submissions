class Solution {
public:
    string longestPalindrome(string s) {
        string ans, temp;
        int n = s.length();

        for(int i=0; i<n; i++){
            int l=i, r=i;
            while(l>=0 && r<n && s[l]==s[r]) {l--; r++;}
            temp = s.substr(l+1,r-l-1);
            if(ans.length() < r-l-1) ans = temp;
        }

        for(int i=0; i<n-1; i++){
            int l=i, r=i+1;
            while(l>=0 && r<n && s[l]==s[r]) {l--; r++;}
            temp = s.substr(l+1,r-l-1);
            if(ans.length() < r-l-1) ans = temp;
        }

        return ans;
    }
};
