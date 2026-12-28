class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int, int> fred;
        int n = nums.size();
        int ans = 0;

        for(int i=0;i<n;i++){
            for(int j = i + 1; j<n; j++){
                int prod = nums[i] * nums[j];
                ans += fred[prod] * 8;
                fred[prod]++;
            }
        }
        return ans;
    }
};