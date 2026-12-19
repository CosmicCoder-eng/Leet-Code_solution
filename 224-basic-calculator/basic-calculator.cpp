#include <stack>
#include <string>

class Solution {
public:
    int calculate(std::string s) {
        std::stack<long long> st;
        long long result = 0;
        long long number = 0;
        int sign = 1;

        for (char c : s) {
            if (c >= '0' && c <= '9') {
                number = number * 10 + (c - '0');
            } else if (c == '+') {
                result += sign * number;
                number = 0;
                sign = 1;
            } else if (c == '-') {
                result += sign * number;
                number = 0;
                sign = -1;
            } else if (c == '(') {
                st.push(result);
                st.push(sign);
                result = 0;
                sign = 1;
            } else if (c == ')') {
                result += sign * number;
                number = 0;
                int prevSign = static_cast<int>(st.top());
                st.pop();
                long long prevResult = st.top();
                st.pop();
                result = prevResult + prevSign * result;
            }
        }

        result += sign * number;
        return static_cast<int>(result);
    }
};