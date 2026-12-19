class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length() , ptr = 0;
        int c = words.size();
        for(int i=0;i<c;i++){
            string str = words[i];
            int len = str.length();
            int p = 0;
            while(ptr<n && p<len){
                if(s[ptr] != str[p])
                    return false;
                ptr++; p++;
            }
            if(ptr== n && p== len) return true;
            else if(ptr == n) return false;
        }
        return false;
    }
};