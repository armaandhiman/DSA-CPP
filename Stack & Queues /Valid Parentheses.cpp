class Solution {
public:
    bool isValid(string s) {
        int fl = 0;
        stack<char> st;
        for(int i = 0 ; i < s.length(); i++)
        {
            if(s[i] == '(' || s[i] == '{' || s[i] == '[')
            st.push(s[i]);
            else
            {
                if(st.empty())
                return false;
                char  top = st.top();
                char inp = s[i];
                if((top == '('&& inp == ')') ||(top == '['&&inp == ']')||(top == '{'&&inp =='}'))  
                st.pop();
                else
                return false;      
            }
        }
        if(st.empty())
        return true;
        return false;
    }
};
