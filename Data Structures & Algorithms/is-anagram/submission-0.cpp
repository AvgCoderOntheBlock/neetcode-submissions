class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>si(26, 0);
        vector<int>ti(26, 0);

        if(s.size() != t.size()){
            return false;
        }

        for(int i = 0; i < s.size(); ++i){
            si[s[i] - 'a']++;
            ti[t[i]  - 'a']++;
        }
        for(int i = 0; i < si.size(); ++i){
            if(si[i] != ti[i]){
                return false;
            }
        }
        return true;


        
    }
};
