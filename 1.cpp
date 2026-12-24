//Brute force approach

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (i != j && nums[i] + nums[j] == target) {
                    return {i, j};
                }

            }
        }

        return {};
    }
};



//slightly better solution than traversing the whole array with two pointer but here we are using extra space to the store the indices , instead of that we can use map function for a even better solution 

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        vector<pair<int,int>> arr;

        // Store elements with their original indices
        for(int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});   // we have done this coz without it we cannot return the indices of the array elements directly .
        }


        sort(arr.begin(), arr.end());   // used to sort the array

        int left = 0;
        int right = n-1;

        while(left < right) {

            int sum = arr[left].first + arr[right].first;

            if(sum == target) {
                return {arr[left].second, arr[right].second};
            }
            else if(sum < target) { //agar sum target se bada hoga toh apan i++ karenge aur firse sum calculate karenge , aur agar sum target se chota ah gaya toh apan j to increment kar denge comapring the value after every iteration .
                left++;
            }
            else {
                right--;
            }
        }

        return {};      // returns the indices of the array elements .
    }
};
