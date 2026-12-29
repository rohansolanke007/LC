//118. Pascal's Triangle (HARD)


class Solution {
public:

    vector<int> generateRow(int row){      // created a function which will generate the rows and return them
        long long ans = 1;
        vector<int> ansRow;
        ansRow.push_back(1);

        for(int col =1 ; col<row ; col++){
            ans = ans * (row - col);
            ans = ans / (col);
            ansRow.push_back(ans);
        }
        return ansRow;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;              // created a list which will contain the rows 
        for(int i = 1 ; i<=numRows ; i++){
            ans.push_back(generateRow(i));
        }

        return ans;
        
    }
};
