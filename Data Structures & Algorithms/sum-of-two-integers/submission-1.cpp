class Solution {
public:
    int getSum(int a, int b) {
        int ans = 0, carry = 0;
        for(int i=0; i<32; i++) {
            int a_bit = 1&(a>>i);
            int b_bit = 1&(b>>i);
            int bit = a_bit+b_bit+carry;
            if(bit&1) ans |= (1<<i);
            if(bit>1) carry=1;
            else carry=0;
        }
        return ans;
    }
};

