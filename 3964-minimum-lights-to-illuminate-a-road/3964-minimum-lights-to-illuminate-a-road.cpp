class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> prefix(n+1);
        for(int i=0;i<n;i++){
            int v = lights[i];
            if(v == 0) continue;
            int left = max(0 , i-v);
            int right = min(n-1 , i+v);
            prefix[left] += 1; prefix[right+1] -=1;
        }
        for(int i=1;i<n;i++){
            prefix[i] = prefix[i]+ prefix[i-1];
        }
        int result = 0 ,ptr = 0;
        //for(int i=0;i<n;i++) cout<<prefix[i]<<" ";
        while(ptr<n){
            if(prefix[ptr] == 0){
                ptr+=3;
                result++;
            }else ptr++;
        }
        return result;
    }
};