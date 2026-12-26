// find the leader in an array 

class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        
    vector<int> ans;
    int n = arr.size();
    int maxi = INT_MIN;
    for(int i = n-1 ; i>= 0 ; i--){    // we iterate form the back coz the smaller elements are at the back 
        if(arr[i]>=maxi){
            ans.push_back(arr[i]);
        }
        
        maxi = max(arr[i] , maxi);
    }
    
    reverse(ans.begin() , ans.end());   // as per the output 
    return ans ;
    }
};
