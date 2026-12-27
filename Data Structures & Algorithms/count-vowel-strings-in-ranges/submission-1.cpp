class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int size = static_cast<int>(words.size());
    vector<int> prefix;
    prefix.reserve(size+1);
    prefix.push_back(0);
    auto isVowel= [](char c){
        return c =='a' || c =='e' || c =='i' || c =='o' || c =='u';
    };
    int count = 0;
    for(const auto& x : words){
        int n = static_cast<int>(x.size());
        if(isVowel(x.front()) && isVowel(x.back())){
            count++;
        }
        prefix.push_back(count);
    }
    vector<int> result;
    for(const auto& row : queries){
        int start = row[0];
        int end = row[1];
        result.push_back(prefix[end+1] - prefix[start]);
    }
    return result;
    }
};