class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        string ans = "";

        if (sum > 9 * num) return "";

        for (int i = 9; i >= 1; i--) {
            while (sum >= i && num > 0) {
                ans += to_string(i);
                sum -= i;
                num--;
            }
        }

        while (num > 0) {
            ans += '0';
            num--;
        }

        return ans;
    }
};