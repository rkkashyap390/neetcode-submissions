class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>> nl;
        vector<int> ln;

        for(int num: nums){
            auto it = upper_bound(nl.begin(), nl.end(), make_pair(num,0));
            int clen = ln.size();
            if(it==nl.end()){
                ln.push_back(num);
                nl.push_back({num, clen+1});
            }else{
                int tlen = it->second;
                ln[tlen-1] = num;
                it->first = num;
            }
        }

        // map<int,int> last2len, len2last;
        // last2len[nums[0]] = 1;
        // vector<int> x = {nums[0]};

        // for(int num: nums){
        //     auto it = last2len.upper_bound(num);
        //     if(it!=last2len.end()) {
        //         last2len[num] = it->second;
        //         x[it->second] = 
        //         last2len.erase(it->first);
        //     }else{
        //         x.push_back(num);
        //         last2len[x.size()] = 
        //     }
        // }

        return ln.size();
    }
};
