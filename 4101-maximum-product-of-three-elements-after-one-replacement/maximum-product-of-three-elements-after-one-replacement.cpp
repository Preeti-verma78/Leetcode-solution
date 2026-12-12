class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0;
        long long b = 0;
        for(int num: nums){
            long long val = abs(num);

            if(val > a){
                b = a;
                a= val;
            }else if(val > b){
                b = val;
            }
        }
        return a* b*100000LL;
        
    }
};