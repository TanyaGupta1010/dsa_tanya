class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (string str : tokens) {
            if (str != "+" && str != "-" && str != "*" && str != "/") {
                st.push(stoi(str));
            } else {
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                if (str == "+")
                    st.push(a + b);
                if (str == "-")
                    st.push(a - b);
                if (str == "*")
                    st.push(a * b);
                if (str == "/")
                    st.push(a / b);
            }
        }
        return st.top();
    }
};