class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>> nl;
        // vector<int> ln;

        for(int num: nums){
            auto it = upper_bound(nl.begin(), nl.end(), make_pair(num,0));
            int clen = nl.size();
            if(it==nl.end()){
                // ln.push_back(num);
                nl.push_back({num, clen+1});
            }else{
                int tlen = it->second;
                // ln[tlen-1] = num;
                it->first = num;
            }
        }

        return nl.size();
    }
};
