class Solution {
public:
    int myAtoi(string s) {
         int i = 0, n = s.length();
    
    // Step 1: Skip leading whitespace
    while (i < n && s[i] == ' ') {
        i++;
    }

    // Step 2: Determine the sign
    int sign = 1;
    if (i < n && (s[i] == '-' || s[i] == '+')) {
        sign = (s[i] == '-') ? -1 : 1;
        i++;
    }

    // Step 3: Convert string to integer
    long long result = 0;
    while (i < n && std::isdigit(s[i])) {
        result = result * 10 + (s[i] - '0');
        
        // Step 4: Handle overflow
        if (result * sign > INT_MAX) return INT_MAX;
        if (result * sign < INT_MIN) return INT_MIN;
        
        i++;
    }

    // Step 5: Return the final result with the correct sign
    return result * sign;
    }
};