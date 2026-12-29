//128. Longest Consecutive Sequence | Google Interview Question |

// BETTER SOLUTION
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

      if(nums.size()) == 0) return 0;

      sort(nums.begin() , nums.end());

      int n = nums.size();
      int lastSmaller = INT_MIN ;   // this will keep the track on the that the next element is greater than itself 
      int cnt = 0 ;      // cnt the number of consecutive elements 
      int longest = 1;  //longest size of the subarray
      for(int i = 0 ; i<n ; i++){
        if(nums[i] - 1 == lastSmaller){   //if the number at which we are minus - 1 is equal to the lastsmaller , then we will increase the cnt by 1 and update the lastsmaller
          cnt +=1 ;
          lastsmaller = nums[i];
        }

        else if(lastSmaller != nums[i]){ // and if the next element is not equal to the lastsmaller , then we will reset the cnt to 1 , set the lastsmaller as the new one which is nums[i]
          cnt = 1 ;
          lastSmaller = nums[i];

        }

        longest = max(longest , cnt) ;  // will take the maximum of the two longest and the cnt ;

      }

      return longest 

  }
};



//OPTIMAL SOLUTION (USING SETS)  O(N) 

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n =nums.size();

        if(n==0) return 0;

        int longest =1 ;
        unordered_set<int> st;
        for(int i = 0; i<n ; i++){
            st.insert(nums[i]);
        }

        for(auto it:st){
            if(st.find(it -1) == st.end()){  // TO CHECK WEATHER IF THE IT-1 ELEMENT IS PRESENT , ST.END MEANS THE ELEMENT IS NOT FOUND 
                int cnt =1;
                int x = it;

              // Keep checking whether the next consecutive
              // element exists in the set.

                while(st.find(x+1) != st.end()){   // Next element SHOULD exist. 
                    x = x+1 ;
                    cnt = cnt +1 ;

                }
                longest = max(longest , cnt);  // UPDATES THE MAXIMUM after every iteration
            }
        }
        return longest ;
        
    }
};



      
        
