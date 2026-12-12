
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;

        for (int num : nums) {
            long long value = abs((long long)num);

            if (value > first) {
                second = first;
                first = value;
            } 
            else if (value > second) {
                second = value;
            }
        }

        return first * second * 100000LL;
    }
};
