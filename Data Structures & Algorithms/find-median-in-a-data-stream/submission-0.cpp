class MedianFinder {
public:
    int cnt;
    priority_queue<int> left;
    priority_queue<int, vector<int>, greater<int>> right;

    MedianFinder() {
        cnt = 0;
    }
    
    void addNum(int num) {
        cnt++;
        if(!left.empty() && num>left.top()){
            right.push(num);
            if(left.size()<right.size()) {left.push(right.top()); right.pop();}
        } else {
            left.push(num);
            if(right.size()+1<left.size()) {right.push(left.top()); left.pop();}
        }
    }
    
    double findMedian() {
        if(cnt&1) return left.top();
        return (left.top()+right.top())/2.0;
    }
};
