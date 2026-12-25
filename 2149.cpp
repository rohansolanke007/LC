//2149. Rearrange Array Elements by Sign


//Optimal 

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        int n = nums.size();
        vector<int> result(n,0); // we have created a new vector array to store the positives and negetive numbers 
        int positives = 0 ;  // arrays positive will start from 0th index while negetive will start from 1st index 
        int negetives = 1 ;

        for(int i = 0 ; i<n ; i++){
            if(nums[i] < 0){
                result[negetives] = nums[i];  // if the i is less than 0 whcih means it is negetive then we will put that elements in the place of the negetive and increment the pointer by 2 coz we have to rearrange the array in that fashion 
                negetives +=2;
            }

            else{
                result[positives] = nums[i];  // same like negetive , if we found a positive interger we will add that in the array and then increment the pointer by 2 
                positives +=2 ;
            }
        }

        return result ;
        
    }
};
