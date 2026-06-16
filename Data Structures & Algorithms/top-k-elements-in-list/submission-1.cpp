class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>valueCount;
        vector< pair<int,int> > frequency;
        vector<int> topValues;
        for(int i : nums){
            valueCount[i]++;
        }
        for(pair<int,int> p : valueCount){
            frequency.push_back({p.second, p.first});
        }
        sort(frequency.begin(), frequency.end());
        reverse(frequency.begin(), frequency.end());
        for(int i = 0; i < k; ++i){
            topValues.push_back(frequency[i].second);
        }
        return topValues;
        
    }
};
