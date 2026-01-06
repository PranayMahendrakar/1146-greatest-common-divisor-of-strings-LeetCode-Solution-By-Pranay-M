class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        // If there's a common divisor, str1 + str2 == str2 + str1
        if (str1 + str2 != str2 + str1) return "";
        // The GCD of lengths gives us the length of the result
        return str1.substr(0, __gcd((int)str1.size(), (int)str2.size()));
    }
};