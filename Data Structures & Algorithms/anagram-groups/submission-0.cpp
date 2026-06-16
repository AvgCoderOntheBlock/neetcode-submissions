class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string> > countValue;
        for(string str : strs){
            vector<int>count(26, 0);
            for(char a : str){
                count[a - 'a']++;
            }
            if(countValue.find(count) != countValue.end()){
                countValue[count].push_back(str);
            }
            else{ //if key value pair did not exist yet
                vector<string>temp;
                temp.push_back(str);
                countValue[count] = temp;
            }
        }
        vector<vector<string>> groupAnagram;
        for(auto vec : countValue){
            groupAnagram.push_back(vec.second);
        }
        return groupAnagram;

    }
};
