class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n <= 0) return false;

        int n1 = n;
        while (n1 > 1) {
           if (n1 % 2 != 0)
               return false;
           n1 /= 2;
        }
        return true;
    }
};