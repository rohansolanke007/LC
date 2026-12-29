// 119. Pascal's Triangle II

class Solution {
public:
    vector<int> getRow(int rowIndex) {

        vector<int> ans;  //created a new vector to store the data 
        long long num = 1;  // a new variable who will check for the cases 

        ans.push_back(1);  // we have already pushbacked 1 coz we are starting our iteration from 1 

        for(int i = 1; i <= rowIndex; i++){
            num = num * (rowIndex - i + 1);  // formula used nCr 
            num = num / i;  

            ans.push_back(num);  
        }

        return ans;
    }
};
