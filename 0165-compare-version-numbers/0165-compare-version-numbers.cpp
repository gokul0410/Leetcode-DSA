class Solution {
public:
    int compareVersion(string version1, string version2) {
        int n = version1.size() , m = version2.size();
        vector<int> ver1, ver2;
        int i = 0 , j =0;
        string temp = "";
        while(i<=n){
            if(i==n || version1[i]=='.'){
                if(temp.empty()) temp+="0";
                int val = stoi(temp);
                ver1.push_back(val);
                temp ="";
            }
            else temp+=version1[i];
            i++;
        }
        while(j<=m){
            if(j==m || version2[j]=='.'){
                if(temp.empty()) temp+="0";
                    int val = stoi(temp);
                    ver2.push_back(val);
                    temp = "";
                }else temp+=version2[j];
                j++;
            }
        int k1 = ver1.size() , k2 = ver2.size();
        i=0, j=0;
        while(i<k1 && j<k2){
            if(ver1[i]>ver2[j]) return 1;
            else if(ver1[i]<ver2[j]) return -1;
            i++, j++;
        }
        while(i<k1)
            if(ver1[i++]!=0) return 1;
        while(j<k2)
            if(ver2[j++]!=0) return -1;
        return 0;
    }
};