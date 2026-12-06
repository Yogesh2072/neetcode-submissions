class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        /* handle edges */
        if(nums.empty())return 0;
        unordered_set<int> st;
        for(int x : nums){
            cout<<x<<" ";
            st.insert(x);
        }
        int ans = INT_MIN, count = 0;
        /*Logic to find the count of longest consecutive sequece*/
        for(int x : nums){
            /*Logic to check if x-1 exist in the unordered_set*/
            count = 0;
            int val = x;
            if(st.find(x-1) == st.end()){
                while(st.find(val) != st.end()){
                    val++;
                    count++;
                }
            }
            ans = max(count, ans);
                
        }
        return ans;
    }
};
