class Solution {
  public:
    int maxPartitions(string &s) {
        // code here
        int n = s.length();
        vector<int> last_index(26, 0);
        
        for(int i=0; i<n; i++){
            last_index[s[i] - 'a'] = i;
        }
        int i = 0, j = 0;
        int cnt = 0;
        while(i < n){
            j = max(j, last_index[s[i] - 'a']);
            i++;
            
            if(i > j){
                cnt++;
            }
        }
        
        return cnt;
    }
};
