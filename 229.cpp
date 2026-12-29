//229. Majority Element II


//BETTER APPROACH USING HASHMAP 



class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        map<int,int> mpp;
        vector<int> ls;
        int n = nums.size();
        int minimum = (int)(n/3) + 1;
        for(int i=0; i<n; i++){
            mpp[nums[i]]++;
            if(mpp[nums[i]] == minimum){
                ls.push_back(nums[i]);
            }
            if(ls.size()==2){ break; }
        }
        sort(ls.begin(), ls.end());
        return ls;
    }
};
