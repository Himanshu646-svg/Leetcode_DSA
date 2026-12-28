class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int c) {
        vector<int> diff(1001, 0);

        for(auto trip: trips){
            int num = trip[0];
            int to = trip[1];
            int from = trip[2];

            diff[to]+= num;
            diff[from]-= num;
        }
        int curr = 0;
        for(int i = 0; i <= 1000; i++) {

            curr += diff[i];

            if(curr > c) {
                return false;
            }
        }

        return true;
    }
};