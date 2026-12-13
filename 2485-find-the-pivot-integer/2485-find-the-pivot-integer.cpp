class Solution {
public:
    int pivotInteger(int n) {
        int cumSum = n * (n + 1) / 2;
        int pivot =sqrt(cumSum);

        return (pivot * pivot == cumSum) ? pivot :-1;
    }
};