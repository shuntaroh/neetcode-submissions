class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> hashset;
        for (const auto& num : nums){
            if (hashset.contains(num)){
                return true;
            }
            hashset.insert(num);
        }
        return false;
    }
};