class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prod_prefix(n, 1), prod_suffix(n, 1);
        /*First maintain the product of prefix product array*/
        for(int i = 1; i < n; i++){
            prod_prefix[i] = prod_prefix[i-1]*nums[i-1];
            //cout<<i<<" ==> "<<prod_prefix[i]<<" ";
        }
        /*First maintain the product of suffix product array*/
        for(int i = n-2; i >= 0; i--){
            prod_suffix[i] = prod_suffix[i+1]*nums[i+1];
            //cout<<i<<" ==> "<<prod_suffix[i]<<" ";
        }
        for(int i = 0; i < n; i++){
            prod_suffix[i] = prod_suffix[i]*prod_prefix[i];
        }
        return prod_suffix;
    }
};
