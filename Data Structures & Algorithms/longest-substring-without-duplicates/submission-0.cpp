class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> tallycount;
        int left = 0;
        int maxLength = 0;
        for(int right = 0;right<s.length();right++){
            tallycount[s[right]]++;
            while(tallycount[s[right]] >1){
                tallycount[s[left]]--;
                left+=1;
            }   
            maxLength = max(maxLength, right-left + 1);
        
        }
        return maxLength;
        }
};
