class Solution {
public:
    int appendCharacters(string s, string t) {
        int n = static_cast<int> (s.size());
    int m = static_cast<int> (t.size());
    int i = 0;
    int j =0;
    while(i<n && j<m){
        if(s[i] == t[j]){
            i++;
            j++;
        }
        else{
            i++;
        }
        
    }
    return m-j;
    }
};