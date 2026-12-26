class Solution {
public:
    long long countVowels(string word) {
        long long int ans=0,n=word.length();
        for(int i=0;i<n;i++){
            if(word[i]=='a' || word[i]=='e' || word[i] == 'i' || word[i]=='o' || word[i]=='u'){
                long long int l = n-i;
                ans+=(i*l)+(l);
            }
        }
        return ans;
    }
};