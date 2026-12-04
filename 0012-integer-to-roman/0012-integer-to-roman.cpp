class Solution {
public:
    string intToRoman(int num) {
        vector<int> values = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};

        vector<string> symbols = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

        string ans = "";

        while(num > 0) {
            
            auto it = lower_bound(values.begin(), values.end(), num, greater<int>());

            int idx = it - values.begin();

            ans += symbols[idx];

            num -= values[idx];
        }

        return ans;
    }
};