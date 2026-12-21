//Brute force approach 
class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();

        for(int j = 0; j <= n; j++) {

            bool found = false;

            for(int k = 0; k < n; k++) {

                if(nums[k] == j) {
                    found = true;
                    break;     // we break the loop when we found the number , if traversing the whole array we are anable to find the number then we will return false the return that number ie j .
                }
            }

            if(found == false) {
                return j;
            }
        }

        return -1;
    }
};



 // OPTIMAL (SUM APPROACH)

class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();

        int expectedSum = n * (n + 1) / 2;

        int actualSum = 0;

        for(int i = 0; i < n; i++) {
            actualSum += nums[i];
        }

        return expectedSum - actualSum;
    }
};
