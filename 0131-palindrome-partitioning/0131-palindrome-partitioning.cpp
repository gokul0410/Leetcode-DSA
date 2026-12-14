class Solution {
    vector<vector<string>> result;
private:
    bool palindrome(string s , int start , int end){
        while(start<end){
            if(s[start++]!=s[end--]) return false;
        }
        return true;
    }
    void solve(string str , int idx, vector<string> &temp, int n){
        if(idx == n){
            result.push_back(temp);
            return;
        }
        for(int i=idx;i<n;i++){
            if(palindrome(str,idx,i)){
                string t = str.substr(idx,i-idx+1);
                temp.push_back(t);
                solve(str , i+1, temp , n);
                temp.pop_back();
            }
        }
    }
public:
    vector<vector<string>> partition(string s) {
        int n = s.length();
        vector<string> temp;
        bool found = true;
        solve(s,0, temp, n);
        return result;
    }
};