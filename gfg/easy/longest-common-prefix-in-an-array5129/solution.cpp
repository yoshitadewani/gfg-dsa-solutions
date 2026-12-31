class Solution {
  public:
    string longestCommonPrefix(vector<string>& arr) {
        // code here
        string ans = arr[0];

               for(int i = 1; i < arr.size(); i++) {

                   int j = 0;

                   while(j < ans.length() &&
                         j < arr[i].length() &&
                         ans[j] == arr[i][j]) {

                       j++;
                   }

                   ans = ans.substr(0, j);

                   if(ans == "") {
                       return "";
                   }
               }

               return ans;
    }
};