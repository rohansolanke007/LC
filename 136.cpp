//Brute force method  T(o(n2))

class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int n = nums.size();

        for(int i = 0; i < n; i++) {

            int num = nums[i];
            int cnt = 0;

            for(int j = 0; j < n; j++) {

                if(nums[j] == nums[i]) {
                    cnt++;
                }
            }

            if(cnt == 1) {
                return num;
            }
        }

        return -1;
    }
};


//optimal solution T(o(n))   xorr method 

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xorr = 0;
        int n = nums.size();

        for(int i=0 ; i<n ; i++){
            xorr = xorr^nums[i];

        }
        return xorr ;
    }
        


};


