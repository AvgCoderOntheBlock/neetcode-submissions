class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> sortedValue;
        vector<vector<string>> groupStrings;
        for(auto s : strs){
            string temp = s;
            sort(temp.begin(), temp.end());
            sortedValue[temp].push_back(s);
        }
        for(auto p : sortedValue){
            groupStrings.push_back(p.second);
        }
        return groupStrings;
    }
};
