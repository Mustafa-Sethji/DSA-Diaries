class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string pref="";
        int i=0;
        int n=words.size();
        for(string str:words){
            pref+=str;
            words[i++]=pref;
        }
        for(string str:words){
            if(str==s)return true;
        }
        return false;
    }
};