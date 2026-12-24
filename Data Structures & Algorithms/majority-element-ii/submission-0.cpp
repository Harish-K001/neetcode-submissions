class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
            unordered_map<int,int> freq;
    int length = static_cast<int>(nums.size());
    int count =  length/3;
    for(auto x : nums){
        freq[x]++;
    }
    vector<int> result;
    for(const auto& [key,value] : freq){
        if(value > count){
            result.push_back(key);
        }
    }
    return result;   
    }
};