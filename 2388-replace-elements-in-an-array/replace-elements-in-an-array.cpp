class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
        static int mp[1000001];
        for(int i =0; i<(int)nums.size(); i++){
            mp[nums[i]] = i;

        }
        for(auto& op : oper){
            int i = mp[op[0]];
            nums[i] = op[1];
            mp[op[1]] =i;
        }
        return nums;
    }
};