class Solution {
public:
    char f(char ch){
        if(ch=='(') return ')';
        if(ch=='{') return '}';
        if(ch=='[') return ']';
        return '.';
    }

    bool start(char ch){
        return f(ch)!='.';
    }

    bool end(char ch){
        return f(ch)=='.';
    }

    bool isValid(string s) {
        int n = s.size();
        stack <char> st;
        for(auto val: s){
            if(!st.empty() && end(val) && f(st.top())==val) st.pop();
            else {
                if(end(val)) return false;
                else st.push(val);
            }
        }
        return st.empty();
    }
};