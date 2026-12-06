
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int ak = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; i++) {
            
            int sh = i + 1;
            int pr = n - 1;

            while (sh < pr) {
                
                int gj = nums[i] + nums[sh] + nums[pr];

                if (abs(target - gj) < abs(target - ak)) {
                    ak = gj;
                }

                if (gj < target) {
                    sh++;
                }
                else if (gj > target) {
                    pr--;
                }
                else {
                    return gj;
                }
            }
        }

        return ak;
    }
};
