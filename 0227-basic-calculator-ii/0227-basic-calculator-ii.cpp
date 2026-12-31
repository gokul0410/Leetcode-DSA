class Solution {
public:
    int calculate(string s) {
        int n = s.length(), ptr = 0;
        stack<int> st; char ops ='+';
        string operation = "*+-/";
        while(ptr<n){
            if(s[ptr] == ' ') ptr++;
            else if(operation.find(s[ptr])!=string::npos){
                ops = s[ptr]; ptr++;
            }else{
                int curr = 0;
                while(ptr<n && isdigit(s[ptr])){
                    curr= curr*10 +(s[ptr]-'0');
                    ptr++;
                }
                if(ops == '+') st.push(curr);
                else if(ops == '-') st.push(curr*-1);
                else{
                    int val = st.top();
                    st.pop();
                    ops == '*'? st.push(curr*val):st.push(val/curr);
                }
            }
        }
        int result = 0;
        while(!st.empty()){
            result+=st.top();
            st.pop();
        }
        return result;
    }
};