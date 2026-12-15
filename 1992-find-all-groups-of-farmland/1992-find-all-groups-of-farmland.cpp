class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m = land.size();
        int n = land[0].size();

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(land[i][j] == 1){
                    int x = i;
                    int y = j;
                    for(x = i ; x < m && land[x][j] == 1 ; x++){
                        for(y = j ; y < n && land[x][y] == 1; y++){
                            land[x][y] = 0;
                        }
                    }
                    res.push_back({i , j , x - 1 , y - 1});
                }
            }
        }
        return res;
    }
};