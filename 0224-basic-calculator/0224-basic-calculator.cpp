class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        long long num = 0;
        int sign = 1;
        int result = 0;
        for (char ch : s) {
            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }
            if (ch == '+') {
                result += sign * num;
                num = 0;
                sign = 1;
            }
            if (ch == '-') {
                result += sign * num;
                num = 0;
                sign = -1;
            }
            if (ch == '(') {
                st.push(result);
                st.push(sign);
                result = 0;
                num = 0;
                sign = 1;
            }
            if (ch == ')') {
                result += sign * num;
                num = 0;
                // sign = 1;
                result *= st.top();
                st.pop();
                result += st.top();
                st.pop();
            }
        }
        result += sign * num;
        return result;
    }
};