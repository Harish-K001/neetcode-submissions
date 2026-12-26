class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
    int ans =0;
    for(int i = 0;i<n;i++){
        unordered_set<int> seen;
        for(int j = i ; j<n;j++){
            seen.insert(nums[j]);
            int distinct = static_cast<int>(seen.size());
            ans += distinct * distinct;
        }
    }
    return ans;
    }
};
