#include <iostream>
#include <climits>
using namespace std;

int helper(string &s, int i, long long num, int sign) {
    // base case: end or non-digit
    if (i >= s.length() || !isdigit(s[i]))
        return sign * num;

    int digit = s[i] - '0';

    // overflow check
    if (num > INT_MAX / 10 || 
       (num == INT_MAX / 10 && digit > 7)) {
        return (sign == 1) ? INT_MAX : INT_MIN;
    }

    num = num * 10 + digit;

    return helper(s, i + 1, num, sign);
}

int myAtoi(string s) {
    int i = 0, n = s.length();

    // 1. skip spaces
    while (i < n && s[i] == ' ')
        i++;

    // 2. sign
    int sign = 1;
    if (i < n && (s[i] == '+' || s[i] == '-')) {
        if (s[i] == '-') sign = -1;
        i++;
    }

    // 3. recursion start
    return helper(s, i, 0, sign);
}

int main() {
    string s = "   -985abcd";
    cout << myAtoi(s);
}