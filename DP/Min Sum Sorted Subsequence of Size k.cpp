// Approach 1: using Backtracking
//Min Sum Sorted Subsequence of Size k
class Solution {
public:
    int n;
    int mini = INT_MAX;
    int sum = 0;

    void subSequence(int idx, int k, int count, int prev, vector<int>& arr) {

        // Required subsequence length is achieved
        if(count == k) {
            mini = min(mini, sum);
            return;
        }

        unordered_set<int> st;

        for(int i = idx; i < n; i++) {

            // Maintain non-decreasing order and avoid duplicates
            if(arr[i] >= prev && st.find(arr[i]) == st.end()) {
                st.insert(arr[i]);

                // Take the current element
                sum += arr[i];

                subSequence(i + 1, k, count + 1, arr[i], arr);

                // Backtrack: exclude the current element
                sum -= arr[i];
            }
        }
    }

    int minSum(int k, vector<int>& arr) {
        n = arr.size();
        mini = INT_MAX;
        sum = 0;
//prev represents the previously selected element in our subsequence.
        subSequence(0, k, 0, INT_MIN, arr);

        return mini == INT_MAX ? -1 : mini;
    }
};
