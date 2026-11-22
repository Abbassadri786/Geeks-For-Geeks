class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        // code here
        vector<int> ans;
        int n = arr.size();
        int i = 0, j = 0;
        deque<int> deq;
        while(j < n){
            if(arr[j] < 0){
                deq.push_back(arr[j]);
            }
            
            if(j-i+1 == k){
                // window check kara and negative number fill kara
                if(!deq.empty()){
                    ans.push_back(deq.front());
                }
                else{
                    ans.push_back(0);
                }
                
                // window shift karni he ab
                if(arr[i] < 0 && !deq.empty()){
                    deq.pop_front();
                }
                i++;
            }
            j++;
        }
        
        return ans;
    }
};
