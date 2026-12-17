class Solution {
public:
    bool isSubsequence(string s, string t) {
    int i = 0;
    int j = 0;
    int m = static_cast<int>(s.size());
    int n = static_cast<int>(t.size());
    while(i<m && j<n){
        if(s[i]==t[j]){
            i++;
            j++;
        }
        else{
            j++;
        }
    }
    if(i == m){
        return true;
    }
    return false;
    }
};