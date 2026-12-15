class Solution {
public:
    string countAndSay(int n) {
        string result = "";
        auto countandsay =[](int n, string &result){
            if(n == 1){
                result+="1";
                return;
            }
            string temp ="";
            for(int i=0;i<result.length();i++){
                char ch = result[i]; int freq = 0;
                while(i<result.length() && ch==result[i]){
                    freq++; i++;
                } i--;
                char f = freq+'0';
                temp+=f,temp+=ch;
            }
            result = temp;
        };
        for(int i=1;i<=n;i++){
            countandsay(i,result);
        }
        return result;
    }
};