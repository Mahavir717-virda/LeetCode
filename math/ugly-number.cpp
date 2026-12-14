class Solution {
public:
    bool isUgly(int n) {
        // Ugly numbers must be positive integers
        if (n <= 0) {
            return false;
        }

        // Divide out all factors of 2, 3, and 5
        while (n % 2 == 0)
            n /= 2;
        while (n % 3 == 0)
            n /= 3;
        while (n % 5 == 0)
            n /= 5;

        // If only 2, 3, and 5 were prime factors, n will be reduced to 1
        return n == 1;
    }
};