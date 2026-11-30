/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        if(n==0) return 0;

        sort(intervals.begin(), intervals.end(), [](auto& x, auto& y){
            if(x.start==y.start) return x.end < y.end;
            return x.start < y.start;
        });

        std::multiset<int> s = {0};
        int ans = 0;
        for(int i=0; i<n; i++) {
            int cstart = intervals[i].start;
            auto lb = s.upper_bound(cstart);
            if(lb!=s.begin()) {
                lb--;
                s.erase(*lb);
            }
            s.insert(intervals[i].end);
            ans = max(ans, (int)(s.size()));
            cout<<s.size()<<endl;
        }

        return ans;
    }
};
