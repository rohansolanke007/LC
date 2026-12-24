//BRUTE FORCE APPROACH     T(o(N)) S(o(N))

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int cnt0 = 0;   // we have declared the cnt variables , so that when we transverse through the entire array and if we found that value we will increase the counter by one 
        int cnt1 = 0;
        int cnt2 = 0;

        for(int i = 0; i < n; i++) {   // run till the end and increments the cnt values according to the values in the array
            if(nums[i] == 0) {
                cnt0++;
            }
            else if(nums[i] == 1) {
                cnt1++;
            }
            else {
                cnt2++;
            }
        }
      // then we increment the values in the arrays with the help of the counter values with the help of the below for loops 

             // Fill 0s
            for(int i = 0; i < cnt0; i++) {
                nums[i] = 0;
            }

            // Fill 1s
            for(int i = cnt0; i < cnt0 + cnt1; i++) {
                nums[i] = 1;
            }

            // Fill 2s
            for(int i = cnt0 + cnt1; i < cnt0 + cnt1 + cnt2; i++) {
                nums[i] = 2;
            }
    }
};


//BETTER APPROACH (NEW ALGORITHM) ( DUTCH NATIONAL FLAG ALGORITHM) T(O(N)) S(O(1))

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int n = nums.size();
        int high = n-1 ;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low] , nums[mid]);   // FOR DRY RUN REFER NB
                mid++;
                low++;
            }

            else if(nums[mid]==1){
                mid++;
            }

            else {
                swap(nums[mid] , nums[high]);
                high-- ;
            }
        }

        
    }
};



