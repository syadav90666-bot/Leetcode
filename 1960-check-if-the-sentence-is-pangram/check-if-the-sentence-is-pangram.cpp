class Solution {
public:
    bool checkIfPangram(string sentence) {
        char mp[26]={0};
        int n = sentence.size();

        for(int i=0;i<n;i++) mp[sentence[i]-'a']=1;
        for(int i=0;i<26;i++){
            if(mp[i]==0)
                return false;
        }
        return true;
    }
};