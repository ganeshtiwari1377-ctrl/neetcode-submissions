class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>table;
        if(s.size()!=t.size()){
            return false;
        }
        for(int i=0;i<s.size();i++){
            table[s[i]]++;
        }
        for(int j=0;j<t.size();j++){
            if(table.find(t[j])==table.end()){
                return false;
            }
                table[t[j]]--;
            if(table[t[j]]<0){
                return false;
            }
        }
        return true;
    }
};
