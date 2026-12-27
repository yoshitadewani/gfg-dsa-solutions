class Solution {
  public:
    int mostFreqEle(vector<int>& arr) {
        // code here
        
   unordered_map<int, int> freq;

           // Count frequency
           for(int i = 0; i < arr.size(); i++) {
               freq[arr[i]]++;
           }

           int maxFreq = 0;
           int ans = INT_MIN;

           // Find maximum frequency
           for(auto it : freq) {

               if(it.second > maxFreq ||
                 (it.second == maxFreq && it.first > ans)) {

                   maxFreq = it.second;
                   ans = it.first;
               }
           }

           return ans;
    }
};