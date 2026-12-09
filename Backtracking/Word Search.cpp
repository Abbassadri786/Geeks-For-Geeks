class Solution {
  public:
    int n, m;
    vector<vector<int>> directions{{1,0}, {-1,0}, {0,1}, {0,-1}};
    bool find(int i, int j, int idx, vector<vector<char>> &mat, string &word ){
        if(idx == word.length()) return true;
        if(i<0 || j<0 || i>=n || j>=m || mat[i][j] != word[idx] || mat[i][j] == '$'){
            return false;
        }
        char tmp = mat[i][j];
        mat[i][j] = '$';
        
        for(auto &dir : directions){
            int new_i = i + dir[0];
            int new_j = j + dir[1];
            
            if(find(new_i, new_j, idx + 1, mat, word)) return true;
        }
        mat[i][j] = tmp;
        return false;
        
    }
    bool isWordExist(vector<vector<char>> &mat, string &word) {
        // Code here
        n = mat.size();
        m = mat[0].size();
        
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(mat[i][j] == word[0] && find(i,j,0,mat,word)){
                    return true;
                }
            }
        }
        
        return false;
        
    }
};
