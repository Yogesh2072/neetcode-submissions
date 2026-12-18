class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int, int> count;

      //vector<pair<int, int>> sorted;

    //   auto comp = [](auto& a, auto& b){
    //     return a.second > b.second;
    //   };

      vector<int> ans;

      for(int x : nums){
        count[x]++;
      }

      /*Implement priority queue using MIN HEAP*/
      priority_queue<pair<int, int>,
                    vector<pair<int, int>>,
                    //greater<pair<int, int>>
                    decltype([](auto a, auto b){
                        return a.second > b.second;
                    })
                    > pq;

    //   for(auto& [first, second] : count){
    //     sorted.push_back({first, second});
    //   } 
    for(auto& [key, value] : count){
        pq.push({key, value});
        if(pq.size() > k)pq.pop();
    }

    //  sort(sorted.begin(), sorted.end(), comp); 
    //   [](auto& a, auto& b){
    //     return a.second > b.second;
    //   });

    //   for(auto x : sorted){
    //     if(k == 0)break;
    //     ans.push_back(x.first);
    //     k--;
    //   }
    // while (!pq.empty()) {
    //     ans.push_back(pq.top().first);
    //     pq.pop();
    // }
      
        while (!pq.empty()) {
            ans.push_back(pq.top().first);
            pq.pop();
        }
      return ans;
    }
};
