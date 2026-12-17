class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size(); //here we are putting the size of an arry in n so we can know it and make it big
        vector<int> ans(2*n); // making double size of vector

        for(int i=0 ; i< n ; i++){//now pushing the value in ans(2*n)
            ans[i] = nums[i];
            ans[i + n] = nums[i];
        }
        return ans;
    }
};