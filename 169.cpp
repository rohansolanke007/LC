//BRUTE FORCE T(O(N2)) NOT ACCEPTED BY LEETCODE COZ OF THE TIME COMPLEXITY 

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            
            int cnt = 0 ;
            for(int j = 0 ; j<n ; j++){
                if(nums[j]==nums[i]){
                    cnt++;
                }
            }

            if(cnt>(n/2)){    // CONDITION GIVEN IN LC
                return nums[i];
            }
        }

        return -1;
        
    }
};

//BETTER APPRAOCH  (HASH MAP)    T (O(NLogN) + O(n))  S(O(N))

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int n = nums.size();
        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;

            if(mp[nums[i]] > n/2) {
                return nums[i];
            }
        }

        return -1;
    }
};





