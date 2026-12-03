class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int i = 0;
        int res = 0;
        for(int num:nums){
            if(num == 1){
                i++;
            }
            else{
                i = 0;
            }
            res = max(i,res);
        }
        return res;
    }
};