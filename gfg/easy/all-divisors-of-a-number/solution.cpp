class Solution {
  public:
    vector<int> getDivisors(int n) {
        // code here
       vector<int> small;
               vector<int> large;

               for (int i = 1; i * i <= n; i++) {
                   if (n % i == 0) {
                       small.push_back(i);
                       if (i != n / i) {
                           large.push_back(n / i);
                       }
                   }
               }

               // Reverse large and append it to small
               for (int i = large.size() - 1; i >= 0; i--) {
                   small.push_back(large[i]);
               }

               return small;
    }
};