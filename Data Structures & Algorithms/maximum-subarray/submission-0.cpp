class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int l=0, r=0, n=nums.size(), res=nums[0], sum=0;
        while(r<n) {
            while(sum<0 && l<r){
                sum -= nums[l++];
            }
            sum += nums[r++];
            res = max(res, sum);
        }
        return res;
    }
};
