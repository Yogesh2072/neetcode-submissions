class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        /*Maintain a answer array*/
        vector<int> ans;
        /*Maintain a Decreasing dequeue*/
        deque<int> dq;
        int n = nums.size();
        int right = 0;
        while (right < n){
            /*first remove indices outside the window*/
            while(!dq.empty() && dq.front() <= right-k){
                dq.pop_front();
            }

            /*insert elements from the back*/
            while(!dq.empty() && nums[dq.back()] < nums[right]){
                dq.pop_back();
            }
            dq.push_back(right);
            if(right >= (k-1)){
                ans.push_back(nums[dq.front()]);
            }
            right++;
        }
    return ans;
    }
};
