class Solution {
public:
    int uniquePaths(int m, int n) {
        // (m+n-2)C(m-1)
        if(m>n) swap(m,n);
        long long int ans=1, j=m-1;
        for(int i=m+n-2; i>=n; i--){
            ans *= 1LL*i;
            while(j>1 && ans%j==0) {ans /= j; j--;}
        }
        return ans;
    }
};
