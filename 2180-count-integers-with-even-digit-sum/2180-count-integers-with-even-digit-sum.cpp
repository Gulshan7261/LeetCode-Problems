class Solution {
public:
    int countEven(int num) {
        int count = 0;
        for (int i = 1; i <= num; ++i) {
            int curr = i;
            int digitSum = 0;
            while (curr > 0) {
                digitSum +=curr % 10;
                curr /= 10;
            }
            if (digitSum % 2 ==0){
                ++count;
            }
        }
        return count;
    }
};