class Solution {
public:
    int numDecodings(string s) {
        if(s.empty()) return 0;
        int a=1;
        int b=(s[0] != '0')?1:0;
        for(int i=1;i<(int)s.size();++i){
            int curr=0;
            if(s[i]!='0')curr+=b;
            int two =(s[i-1]-'0')*10 + (s[i]-'0');
            if(two >= 10 && two <= 26)
            curr +=a;
            a=b;
            b=curr;
        }
        return b;
    }
};