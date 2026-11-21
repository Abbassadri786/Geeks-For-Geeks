class Solution {
  private:
    bool allZero(vector<int>& freq){
        for(int &i: freq){
            if(i != 0)
            return false;
        }
        return true;
    }
  public:
    int search(string &pat, string &txt) {
        // code here
        // code using sliding window of K size
        // simple intution: when we include a char in our window then DECREMENT char freq
        // when a char leaves the window then we INCREMENT char freq
        int k = pat.length();
        int m = txt.length();
        vector<int> freq(26, 0);
        for(int i=0; i<k; i++){
            char ch = pat[i];
            freq[ch -'a']++;
        }
        int i = 0;
        int j = 0;
        int count = 0;
        while(j < m){
            freq[txt[j] - 'a']--;
            if(j - i + 1 == k){
                if(allZero(freq)){
                    count++;
                }
                freq[txt[i] - 'a']++;
                i++;
            }
            j++;
        }
        
        return count;
        
    }
};
