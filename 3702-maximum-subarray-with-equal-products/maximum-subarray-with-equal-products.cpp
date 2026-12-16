
class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = min(n, 2);

        int primes[] = {2, 3, 5, 7};

        for(int i = 0; i < n; i++) {
            int mask = 0;

            for(int j = i; j < n; j++) {
                int curr = 0;
                int x = nums[j];

                for(int p = 0; p < 4; p++) {
                    if(x % primes[p] == 0) {
                        curr |= (1 << p);
                    }
                }

                if(mask & curr) {
                    break;
                }

                mask |= curr;

                ans = max(ans, j - i + 1);
            }
        }

        return ans;
    }
};
