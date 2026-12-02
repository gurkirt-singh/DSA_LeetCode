class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
       long long A=a, B=b, C=c, ab= lcm(A,B), bc= lcm(B,C) , ac= lcm(A,C), abc= lcm(ab, C);
       long long low = 1, high = 2e9; // Constraints guarantee answer <= 2 * 10^9

        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long count = (mid / A) + (mid / B) + (mid / C)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);

            if (count < n) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return static_cast<int>(low);
    }
};