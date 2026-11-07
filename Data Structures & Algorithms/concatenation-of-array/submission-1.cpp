class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        std :: vector<int> ans(2*nums.size());
        int n = nums.size();
       
        for(int j = 0; j< nums.size(); ++j){
            ans[j] = nums[j];
            ans[j+n] = nums[j];
            
        }
        return ans;

    }
};