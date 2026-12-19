class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pref="";
        for(string str:words){
            pref+=str;
            if(pref==s)return 1;
        }
        return 0;
    }
};