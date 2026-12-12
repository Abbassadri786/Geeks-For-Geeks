class Solution {
  public:
    int findMinDiff(vector<int>& a, int m) {
        int n = a.size();
        sort(a.begin(), a.end());
        int mini = INT_MAX;
        
        for(int i=0; i<= n-m; i++){
                    //max of window    // min of window
            int diff = a[i + m -1]   -    a[i];
            mini = min(diff, mini);
        }
        
        return mini;
        
    }
};
