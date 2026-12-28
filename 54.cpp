// 54. Spiral Matrix

//OPTIMAL   T(O(N X M))  

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int left = 0 , right = m-1 ; // so we have assinged four pointers over here , left , top , bottom .
        int top = 0  , bottom = n-1 ;
        vector<int>ans; // storing the answer in a new vector array answer

    while(top <=bottom && left <=right){
        for(int i = left ; i<=right ; i++){        //here we are traversing through the array , which is the first row (top) , and printing that , when we reached the last element that is (n-1) , then we have to go to the next iteration which from right to the bottom (the rightmost colmn , for that we cannot take the last element once again that is (n-1) element coz we already took that , hence we will increment in the top++) 
            ans.push_back(matrix[top][i]);
        }

        top++; //{coz we cannot take the (n-1)th element again hence top++}

        for(int i = top ; i<=bottom ; i++){ // second iteration the rightmost colmn 
            ans.push_back(matrix[i][right]);
        }

        right-- ; // after iteration we will decrement the right by 1 coz we dont want the cornermost element again

        if(top <= bottom){      // suppose we have only one row in the matrix , so to not again iterating through the matrix to print the numbers in reverse we have applied this condition
            for(int i= right ; i>=left ; i--){  //third iteration the bottom row 
                ans.push_back(matrix[bottom][i]);
            }

            bottom-- ; // after the iteration we have to decrement the bottom , hence we have to place that value to the row above it 
        }


        if(left <=right){      // this will check for the last top , which is not there 
        for(int i = bottom ; i >=top ; i--){    //forth iteration , for the rightmost colmn 
            ans.push_back(matrix[i][left]);
        }

        left++;     // so that the element is not repeated 

        }
    }

    return ans;
    }
};
