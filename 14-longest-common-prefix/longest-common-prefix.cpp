class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string req = strs[0];
        for(int i = 1; i < strs.size(); i++) {
            if(req.size() > strs[i].size()) req = strs[i];
        }
        for(int i = 0; i < strs.size(); i++) {
            while(strs[i].find(req) != 0) {
                req.pop_back();
                if(req.empty()) return "";
            }
        }
        return req;
    }
};