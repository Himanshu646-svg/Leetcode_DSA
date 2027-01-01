class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> newvector(n, 0);

        for(int i = 0; i<n; i++){
            newvector[i] = abs(nums[i]);
        }

        sort(newvector.begin(), newvector.end());

        long long ans = 0;
        for(int i = 0; i<n/2; i++){
            ans = ans + ((newvector[n-i-1] * newvector[n-i-1]) - (newvector[i] * newvector[i]));
        }
        if(n%2 != 0){
            ans+= newvector[n/2] * newvector[n/2];
        }

        return ans;
    }
};