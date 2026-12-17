class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size(); //here we are putting the size of an arry in n so we can know it and make it big
        vector<int> ans(2*n); // making double size of vector

        for(int i=0 ; i< n ; i++){//now pushing the value in ans(2*n)
            ans[i] = nums[i];//its gonna put num i in ans i
            ans[i + n] = nums[i];//its gonna do i+n and put the value
        }
        return ans;
    }
};