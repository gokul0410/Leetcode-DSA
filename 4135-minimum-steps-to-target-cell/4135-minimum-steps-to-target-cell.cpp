class Solution {
private:
    string binary(int num){
        string result = "";
        while(num!=0){
            int rem = num%2;
            num/=2;
            result+=(rem+'0');
        }
        reverse(result.begin(), result.end());
        while(result.size()<4) result = '0'+result;
        return result;
    }
public:
    using ppi = pair<int,int>;
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<ppi, int>> q;
        int dir[4][2] = {{0,-1} , {+1,0},{0,+1},{-1,0}};
        //cout<<binary(12)<<" "<<binary(3);
        //initially pushing all the opening into queue
        vector<vector<bool>> visited(m, vector<bool>(n,false));
        for(int i=0;i<n;i++){
            if(grid[0][i]!= 0){
                string val = binary(grid[0][i]);
                if(val[3] == '1' && !visited[0][i]) {q.push({{0,i},1});
                                  visited[0][i] = true;}
            }
            if(grid[m-1][i]!= 0 && !visited[m-1][i]){
                string val = binary(grid[m-1][i]);
                if(val[1] == '1') {q.push({{m-1,i},1});
                                  visited[m-1][i] = true;}
            }    
        }
        for(int i=0;i<m;i++){
            if(grid[i][0]!= 0 && !visited[i][0]){
                string val = binary(grid[i][0]);
                if(val[0] == '1') {q.push({{i,0},1});
                                  visited[i][0] = true;}
            }
            if(grid[i][n-1]!= 0 && !visited[i][n-1]){
                string val = binary(grid[i][n-1]);
                if(val[2] == '1') {q.push({{i,n-1},1});
                    visited[i][n-1] = true;}
            }
        }
        int oppo[4] = {2,3,0,1};
        while(!q.empty()){
            int r = q.front().first.first, c = q.front().first.second;
            int steps = q.front().second;
            string str = binary(grid[r][c]);
            //cout<<r<<" "<<c<<" "<<steps<<endl;
            q.pop();
            if(r == target[0] && c == target[1]) return steps;
            for(int i=0;i<4;i++){
                if(str[i] == '1'){
                    int adjr = r+dir[i][0];
                    int adjc = c+dir[i][1];
                    if(adjr>=0 && adjr<m && adjc>=0 && adjc<n){
                        string next = binary(grid[adjr][adjc]);
                        if(next[oppo[i]]=='1'&& !visited[adjr][adjc]){
                        q.push({{adjr,adjc},steps+1});
                        visited[adjr][adjc] = true;
                    }
                    }
                }
            }
        }
        return -1;
    }
};