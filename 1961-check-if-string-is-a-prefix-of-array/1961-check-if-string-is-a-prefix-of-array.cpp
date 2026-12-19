class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a = "";
        for(string x: words){
          a += x;
           if(a == s){
            return true;
        }
        if(a.size() > s.size()){
            return false;
        }
        }
        return false;
    }
};