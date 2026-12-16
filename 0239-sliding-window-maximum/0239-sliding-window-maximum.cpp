
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        int n = nums.size();

        int low = 0;
        int high = 0;

        deque<int> dq;
        vector<int> res;

        while (high < n) {

            // Step 1: Remove smaller elements from the back
            while (!dq.empty() && nums[dq.back()] <= nums[high]) {
                dq.pop_back();
            }

            // Step 2: Insert current index
            dq.push_back(high);

            // Step 3: Check window size
            if (high - low + 1 == k) {

                // Step 4: Store maximum element
                res.push_back(nums[dq.front()]);

                // Step 5: Remove element outside the window
                if (dq.front() == low) {
                    dq.pop_front();
                }

                // Step 6: Slide window
                low++;
            }

            high++;
        }

        return res;
    }
};
