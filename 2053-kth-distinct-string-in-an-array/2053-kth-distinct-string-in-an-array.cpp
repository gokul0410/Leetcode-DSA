class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp;
        for(auto it : arr){
            mp[it]++;
        }
        int distinct = 0;
        for(auto it : arr){
            if(mp[it] == 1) distinct++;
            if(distinct == k) return it;
        }
        return "";
    }
};