class Solution {
public:
    string decryptMessage(string s) {
        int idx=0;
        string decrypt="";
        
        while(idx<s.size()){
            string enc="";
            while(idx<s.size() && s[idx]!='#'){
                enc+=s[idx++];
            }
             idx++;
            int shift=0;
            while(idx<s.size() && s[idx]!=' '){
                shift=shift*10+(s[idx]-'0');
                idx++;
            }
            idx++;

            if(shift>26)shift=shift%26;

            for(int i=0;i<enc.size();i++){
                int place=enc[i]-'a';
                place-=shift;
                if(place<0)place+=26;
                decrypt+='a'+place;
            }
            decrypt+=" ";
        }
        decrypt.pop_back();
        return decrypt;
    }
};