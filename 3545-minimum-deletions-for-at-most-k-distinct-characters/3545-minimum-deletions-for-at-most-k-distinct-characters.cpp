class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26, 0);
        int distinct = 0, ops = 0;
        for(auto it : s){
            if(freq[it-'a']==0) distinct++;
            freq[it-'a']++;
        }
        while(distinct>k){
            int minidx = 0 , minval = INT_MAX;
            for(int i=0;i<26;i++){
                if(freq[i]==0) continue;
                if(minval>freq[i]){
                    minidx = i;
                    minval = freq[i];
                } 
            }
            ops+=freq[minidx];
            freq[minidx] = 0;
            distinct--;
        }
        return ops;
    }
};