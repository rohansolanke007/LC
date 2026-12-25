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


//OPTIMAL APPROACH (MOORES VOTING ALGORITHM)  T(O(N))

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int n = nums.size();
        int cnt = 0;
        int el = 0;
        for(int i=0 ; i<n ; i++){
            if(cnt==0){
                cnt++;
                el = nums[i];
            }
            else if(nums[i]==el){
                cnt++;
            }
            else{
                cnt--;
            }
        }

        int cnt1 = 0;   // JUST TO COUNT THE NUMBER OF THE TIMES THE ELEMENT APPEARED IN THAT ARRAY TO CHECK THE CONDITION (N/2)

        for(int i = 0; i<n ; i++){
            if(nums[i]==el){
                cnt1++;
            }
        }

        if(cnt1>n/2){
            return el;
        }

        return -1;
    }
};





