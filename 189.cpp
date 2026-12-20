#include <iostream>
#include <vector>
using namespace std;

class Solution{
    public:
    void rotate(vector<int>&nums , int k){
        

        int n = nums.size();
        for(int j=0 ; j<k ; j++){
            int temp = nums[n-1];
        for(int i=n-1 ; i>0 ; i--){
            nums[i] = nums[i-1];

        }
        nums[0] = temp ;
    }

    }


};

int main() {
    Solution obj;
    
    // vector<int> nums = {1, 2, 3, 4, 5, 6, 7};      // First test case
    // int k = 3;
    vector<int> nums = {-1, -100, 3, 99};          // Second test case
    int k = 2;


    obj.rotate(nums, k);

    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }

    return 0;
}

