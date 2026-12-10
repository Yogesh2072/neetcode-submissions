class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int, int> count;

      vector<pair<int, int>> sorted;

      vector<int> ans;

      for(int x : nums){
        count[x]++;
      } 

      for(auto& [first, second] : count){
        sorted.push_back({first, second});
      } 

      sort(sorted.begin(), sorted.end(), 
      [](auto& a, auto& b){
        return a.second > b.second;
      });

      for(auto x : sorted){
        if(k == 0)break;
        ans.push_back(x.first);
        k--;
      }
      
      return ans;
    }
};
