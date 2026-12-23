class Solution {
public:
    long long appealSum(string s) {
        int seen[26];
        fill(begin(seen), end(seen),-1);
        long long int result = 0, curr = 0;
        for(int i=0;i<s.length();i++){
            int ch = s[i]-'a';
            curr+=(i-seen[ch]);
            result+=curr;
            seen[ch] = i;
        }
        return result;
    }
};