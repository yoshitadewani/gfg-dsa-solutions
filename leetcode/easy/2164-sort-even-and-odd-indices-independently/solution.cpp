class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> even;
        vector<int> odd;

        // Step 1: Separate even and odd indices
        for(int i = 0; i < nums.size(); i++) {

            if(i % 2 == 0) {
                even.push_back(nums[i]);
            }
            else {
                odd.push_back(nums[i]);
            }
        }

        // Step 2: Sort separately
        sort(even.begin(), even.end());

        sort(odd.begin(), odd.end(), greater<int>());

        // Step 3: Put elements back
        int e = 0, o = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(i % 2 == 0) {
                nums[i] = even[e];
                e++;
            }
            else {
                nums[i] = odd[o];
                o++;
            }
        }

        return nums;
    }
};