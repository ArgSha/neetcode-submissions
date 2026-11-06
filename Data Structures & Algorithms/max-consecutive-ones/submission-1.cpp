class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int a = 0;
        int b = 0;
        for(int i =0; i< nums.size(); ++i){
            if(nums[i] == 1){
                a++;
            }
            else{
                a = 0;
            }
            if(a>b){
                b = a;
            }
        }
        return b;
    }
};