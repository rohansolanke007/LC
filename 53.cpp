// KEDANES ALGORTIHM TO FIND THE MAXIMUM SUM OF A SUBARRAY 

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int long long sum = 0 ;
        int maxi = INT_MIN;  // HANDLES NEGETIVE INTEGERS 
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            sum = sum + nums[i];

            if(sum>maxi){
                maxi = sum ;
            }



            if(sum<0){
                sum =0;
            }
        }

        return maxi;
        
    }
};
