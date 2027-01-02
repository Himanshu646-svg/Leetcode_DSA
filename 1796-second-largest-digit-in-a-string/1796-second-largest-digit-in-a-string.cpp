class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int highest = 0;
        int second = 0;
        unordered_set<int> st;
        for(int i = 0; i<n;i++){
            if(s[i] >= 48 && s[i] <= 57){
                st.insert(s[i] - '0');
            }
        }
        if(st.size() == 1)return -1;
        for(auto num : st){
            if(num > highest){
                second = highest;
                highest = num;
            }else if(num > second){
                second = num;
            }
        }
        return second == highest? -1 : second;
    }
};