class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(auto it:nums){
            mp[it]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>min;
        for(auto i:mp){
            min.push({i.second,i.first});
            if(min.size()>k) min.pop();
        }
        while(!min.empty()){
            ans.push_back(min.top().second);
            min.pop();
        }
        return ans;
    }
};