class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> diff(n+1 , 0);

        for(auto book : bookings){
            int first = book[0]-1;
            int sec = book[1]-1;
            int seat=  book[2];

            diff[first]+= seat;
            diff[sec+1]-= seat;
        }

        vector<int> ans(n);
        int sum = 0;

        for(int i = 0; i<n; i++){
            sum+= diff[i];
            ans[i] = sum;
        }

        return ans;
    }
};