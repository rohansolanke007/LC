#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int dominantIndex(vector<int>& nums) {

        int largest = nums[0];
        int index = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(largest < nums[i]) {
                largest = nums[i];
                index = i;
            }
        }

        for(int j = 0; j < nums.size(); j++) {

            if(j != index && largest < 2 * nums[j]) {
                return -1;
            }
        }

        return index;
    }
};

int main() {

    vector<int> nums = {3, 6, 1, 0};

    Solution obj;
    int result = obj.dominantIndex(nums);

    cout << result << endl;

    return 0;
}