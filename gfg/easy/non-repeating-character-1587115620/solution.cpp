class Solution {
  public:
    char nonRepeatingChar(string &s) {
        //  code here
       int freq[26] = {0};

               // Count frequency
               for(int i = 0; i < s.length(); i++) {
                   freq[s[i] - 'a']++;
               }

               // Find first non-repeating character
               for(int i = 0; i < s.length(); i++) {

                   if(freq[s[i] - 'a'] == 1) {
                       return s[i];
                   }
               }

               return '$'; 
    }
};