class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int best_so_far = -1;
    int currentmax = 0;
    for(int i = arr.size()-1; i>=0;i--){
        currentmax = arr[i];
        arr[i] = best_so_far;
        if(currentmax > best_so_far){
            best_so_far = currentmax;
        }
    }
    return arr;
    }
};