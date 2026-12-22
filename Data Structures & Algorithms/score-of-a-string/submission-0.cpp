class Solution {
public:
    int scoreOfString(string s) {
         int score = 0;
    int length = static_cast<int>(s.length());
    for(int i = 0;i<length-1;i++){
        int l1 = int(s[i]);
        int l2 = int(s[i+1]);
        int currentscore = abs(l1-l2);
        score+=currentscore;
    }
    return score;
    }
};