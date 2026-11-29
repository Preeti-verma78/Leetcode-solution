class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int a = INT_MAX;
        int b = INT_MIN;
        int ans=0;
        for(int i =0; i<nums.size(); i++){
            if(nums[i]<a){
                a = nums[i];
            }else{
                b=nums[i]-a;
                ans=max(ans, b);
            }
        }
        return ans;
        
    }
};