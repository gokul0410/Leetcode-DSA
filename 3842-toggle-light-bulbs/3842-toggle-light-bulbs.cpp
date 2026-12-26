class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101];
        fill(begin(freq), end(freq), 0);
        for(auto it : bulbs)
            freq[it]++;
        vector<int> result;
        for(int i=1;i<101;i++){
            if(freq[i] == 0) continue;
            if(freq[i]&1)
                result.push_back(i);
        }
        return result;
    }
};