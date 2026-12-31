class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();

        int left = 0;
        int right = 0;
        
        while(left<n && right<n){
            while(left<n && nums[left] != val){
                left++;
            }
            right = left;

            while(right<n && nums[right] == val){
                right++;
            }
            if(left<n && right<n){
                swap(nums[left], nums[right]);
                left++;
            }
        }

        return left;
    }
};