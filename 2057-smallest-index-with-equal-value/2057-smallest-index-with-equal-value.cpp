class Solution {
public:
    int smallestEqual(vector<int>& nums) {
        int n = nums.size()-1;
        for(int i =0;i<=n; i++){
            if(nums[i]%10 == i%10){
                return i;
            }
        }
        return -1;
        
    }
};