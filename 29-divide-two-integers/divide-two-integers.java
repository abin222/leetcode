
class Solution {
    public int divide(int dividend, int divisor) {

        // Handle overflow case
        if (dividend == Integer.MIN_VALUE && divisor == -1) {
            return Integer.MAX_VALUE;
        }

        // Convert to long to avoid integer overflow
        long a = Math.abs((long) dividend);
        long b = Math.abs((long) divisor);

        // Determine the sign
        boolean negative = (dividend < 0) ^ (divisor < 0);

        long quotient = 0;

        // Repeatedly subtract shifted divisor
        for (int i = 31; i >= 0; i--) {

            if ((b << i) <= a) {
                a -= (b << i);
                quotient |= (1L << i);
            }
        }

        // Apply sign
        if (negative) {
            quotient = -quotient;
        }

        return (int) quotient;
    }
}
