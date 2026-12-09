class Solution {
public:
    bool isNumber(string s) {
        int len = s.length();
        int Expo = 0 , Deci = 0;
        int BE = 0 , AE = 0; //Before Expo and After Expo
        for(int i=0;i<len;i++){
            char ch = s[i];
            if(ch =='.') Deci++;
            if(ch=='E'||ch=='e') Expo++;
            if(isdigit(ch)){
                if(Expo) AE++;
                else BE++;
            }
            if((ch=='+'||ch=='-')&& i!=0&& (s[i-1]!='E'&&s[i-1]!='e')) //Sign should be at first
                return false;
            //More than One Decimal or Expo is Invalid
            else if(Deci>1 || Expo>1)
                return false;
            else if(ch=='.' && Expo) //Decimal should appear First
                return false;
            else if(isalpha(ch) &&(ch!='e'&&ch!='E')) //No alphabets other than E and e
                return false;
            else if(ch=='.' && i==len-1 && i==0)
                return false;
            // Atleast one digit before Expo
            else if((ch=='E'||ch=='e')&& !BE)
                return false;
        }
        if((Expo && !AE)|| !BE) return false;
        return true;
    }
};