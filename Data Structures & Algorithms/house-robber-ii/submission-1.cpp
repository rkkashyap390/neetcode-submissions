class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()<=2) return *max_element(nums.begin(), nums.end());
        
        int rob1 = 0, rob2 = 0, ans = 0;

        for (int num : nums) {
            int temp = max(num + rob1, rob2);
            rob1 = rob2;
            rob2 = temp;
        }
        ans = rob1;

        reverse(nums.begin(), nums.end());
        rob1 = 0; rob2=0;
        for (int num : nums) {
            int temp = max(num + rob1, rob2);
            rob1 = rob2;
            rob2 = temp;
        }
        ans = max(ans, rob1);

        return ans;
    }
};
