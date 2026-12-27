class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.length();
        vector<queue<int>> q1(26), q2(26);
        for(int i=0;i<n;i++){
            q1[s[i]-'a'].push(i);
            q2[t[i]-'a'].push(i);
        }
        long long int sum = 0;
        for(int i=0;i<n;i++){
            int ch = s[i]-'a';
            int front1 = q1[ch].front();
            q1[ch].pop();
            int front2 = q2[ch].front();
            q2[ch].pop();
            sum+=1LL*(abs(front1-front2));
        }
        return sum;
    }
};