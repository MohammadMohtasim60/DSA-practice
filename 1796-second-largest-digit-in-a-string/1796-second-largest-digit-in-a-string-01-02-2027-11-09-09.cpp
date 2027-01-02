class Solution {
public:
    bool Digit(char c) {
        if (c >= '0' && c <= '9') {
            return true;
        }
        return false;
    }

    int secondHighest(string s) {
        int Max = -1;
        int SecMax = -1;

        for (int i = 0; i < s.size(); i++) {
            if (Digit(s[i])) {
                int num = s[i] - '0';
                if (Max < num) {
                    SecMax = Max;
                    Max = num;
                }
                else if (SecMax < num && num != Max) {
                    SecMax = num;
                }
            }
        }
        return SecMax;
    }
};
