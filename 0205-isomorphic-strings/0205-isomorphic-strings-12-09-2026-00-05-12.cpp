class Solution {
public:
    
    bool isIsomorphic(string s, string t) {        
    if(s.size() != t.size()) return false;

    vector<int> ans(150,1000);
    for(int i = 0; i < s.size(); i++){
        int idx = (int)s[i];
        if(ans[idx] == 1000) ans[idx] = s[i] - t[i];
        else if(ans[idx] != (s[i] - t[i] )) return false;
    }
// emptying vector
    for(int i = 0; i < 150; i++){
        ans[i] = 1000;
    }
    for(int i = 0; i < s.size();i++){
        int idx = (int)t[i];
        if(ans[idx] == 1000) ans[idx] = t[i] - s[i];
        else if(ans[idx] != (t[i] - s[i] )) return false;
    }


    return true;
    }
};