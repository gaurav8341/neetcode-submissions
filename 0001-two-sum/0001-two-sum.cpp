class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> diff_idx;

        for(int i = 0; i < nums.size(); i++){
            // if(diff_idx.contains(nums[i])){
            //     return {diff_idx[nums[i]], i};
            // }

            auto it = diff_idx.find(nums[i]);
            if(it != diff_idx.end()){
                return {diff_idx[nums[i]], i};
            }
            int diff = target - nums[i];
            diff_idx.insert({diff, i});
        }

        return {};
    }
};