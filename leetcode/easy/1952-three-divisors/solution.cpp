class Solution {
public:
    bool isThree(int n) {
        int root = sqrt(n);
        
        // Check if n is a perfect square and root >= 2
        if (root * root != n || root < 2) {
            return false;
        }
        
        // Check if root is a prime number
        for (int i = 2; i * i <= root; i++) {
            if (root % i == 0) {
                return false;
            }
        }
        
        return true;
    }
};