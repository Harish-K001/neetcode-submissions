class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
       long currenttime = 0;
    long waitingtime = 0;
    int size = static_cast<int>(customers.size());
    for(const auto& x : customers){
        long arrivaltime = x.front();
        if(arrivaltime>currenttime){
            currenttime = arrivaltime;
        }
        currenttime+= x.back();
        waitingtime+= currenttime - arrivaltime;
    }
    return (double) waitingtime/size; 
    }
};