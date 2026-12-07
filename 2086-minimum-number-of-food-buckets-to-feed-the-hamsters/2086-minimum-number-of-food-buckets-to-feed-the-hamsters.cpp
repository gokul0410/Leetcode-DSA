class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int result = 0;
       for(int i=0;i<n;i++){
            if(s[i]!='H') continue;
            if(i>=0&& i<n && s[i] =='H'&& s[i+1]=='.') {
                result++;
                i+=2;
            }
            else if(i>0 &&s[i]=='H' && s[i-1]=='.') result++;
            else return -1;
        }
        return result;
    }
};