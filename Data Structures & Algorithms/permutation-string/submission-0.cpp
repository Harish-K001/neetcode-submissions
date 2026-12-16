class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size();
    if (k > s2.size()) {
        return false;
    }

    unordered_map<char, int> freq;
    for (char x : s1) {
        freq[x]++;
    }

    unordered_map<char, int> winFreq;
    
    for (int i = 0; i < k; i++) {
        winFreq[s2[i]]++;
    }
    if (winFreq == freq) {
        return true;
    }

    
    for (int i = k; i < s2.size(); i++) {
        winFreq[s2[i]]++;
        winFreq[s2[i - k]]--;

        if (winFreq[s2[i - k]] == 0) {
            winFreq.erase(s2[i - k]);
        }

        if (winFreq == freq) {
            return true;
        }
    }

    return false;    
    }
};
