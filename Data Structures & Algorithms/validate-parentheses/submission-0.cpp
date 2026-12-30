class Solution {
private:
    bool isOpeningParanthesis(char ch){
        return ch == '(' || ch == '{' || ch == '[';
    }

    bool isMatching(char ch, char top){
        if(top == 'X') return false;

        bool result = (ch == ')' && top == '(') || (ch == '}' && top == '{')
        || (ch == ']' && top == '[');
        return result;
    }
   public:
    bool isValid(string s) {
        stack<char> st;
        for (auto& ch : s) {
            if (isOpeningParanthesis(ch))
                st.push(ch);
            else {
                char top = !st.empty() ? st.top() : 'X';
                if (isMatching(ch, top))
                    st.pop();
                else
                    return false;
            }
        }

        return st.empty();
    }
};
