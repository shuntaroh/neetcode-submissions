class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> mapset;
        int n = nums.size();

        for (int i = 0; i < n; i++){
            if (mapset.contains(target - nums[i])){
                return {mapset.at(target - nums[i]), i};
            }
            mapset[nums[i]] = i; 
        }
        return {0,0};
    }
};
