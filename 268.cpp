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



 // OPTIMAL (SUM APPROACH) (but the space required is very big)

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


// More optimal Solution (XOR method , uses less memory)  T = 0(n);

class Solution {
public:
    int missingNumber(vector<int>& nums) {

        int n = nums.size();

        int xor1 = 0;
        int xor2 = 0;

        for(int i = 0; i < n; i++) {

            xor2 = xor2 ^ nums[i];
            xor1 = xor1 ^ i;

        }

        xor1 = xor1 ^ n;

        return xor1 ^ xor2;
    }
};
