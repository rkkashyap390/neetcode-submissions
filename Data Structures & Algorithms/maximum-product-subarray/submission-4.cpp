class Solution {
public:
    int find(vector<int>& nums) {
        int n=nums.size(), fn=-1, ln, prd=1, pre=1, post=1;
        if(n==0) return -1e9;
        for(int i=0; i<n; i++) {
            if(nums[i]<0) {
                if(fn==-1) fn=i;
                ln=i;
            }
            prd *= nums[i];
        }
        for(int i=0; i<=fn; i++) pre*=nums[i];
        for(int i=ln; i<n; i++) post*=nums[i];

        if(prd>0 || n==1) return prd;
        else return max(prd/pre, prd/post);
    }

    int maxProduct(vector<int>& nums) {
        int ans = nums[0];
        int n = nums.size();
        vector<int> curr;
        for(int i=0; i<n; i++){
            if(nums[i]==0) {
                ans = max(ans, 0);
                ans = max(ans, find(curr));
                curr.clear();
            }else{
                curr.push_back(nums[i]);
            }
        }
        ans = max(ans, find(curr));
        return ans;
    }
};
