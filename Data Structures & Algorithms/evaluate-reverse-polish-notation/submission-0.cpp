class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(int i=0;i<tokens.size();i++){
            string str=tokens[i];
            if(str!="+" && str!="-" && str!="*" && str!="/"){
                st.push(stoi(str));
            }
            else{
                int a=st.top();st.pop();
                int b=st.top();st.pop();
                if(str=="+"){
                    st.push(a+b);
                }
                else if(str=="*"){
                    st.push(a*b);
                }
                else if(str=="-"){
                    st.push(b-a);
                }
                else{
                    st.push(b/a);
                }
            }
        }
        return st.top();
    }
};
