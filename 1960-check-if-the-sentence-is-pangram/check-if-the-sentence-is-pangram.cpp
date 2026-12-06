class Solution {
public:
    bool checkIfPangram(string sentence) {
        char mp[26]={0};
        int n = sentence.size();
        int count =0;
       // for(int i=0;i<n;i++) mp[sentence[i]-'a']=1;
        for(int i=0;i<n;i++){
            int idx = sentence[i]-'a';
            if(mp[idx]==0){
                mp[idx]=1;
                count++;
            }
        }
        return count==26;
    }
};