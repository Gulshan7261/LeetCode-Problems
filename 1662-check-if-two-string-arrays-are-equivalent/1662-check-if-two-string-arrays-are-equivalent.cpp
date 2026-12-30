class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {

        // string n = word1.size();
        // string m = word2.size();
        // for(int i=0; i<=n;i++){
        //     for(int j =0;j<=m;j++){
        //         if(n = m) return true;
        //     }
        // }

        string n = accumulate(word1.begin(),word1.end(),string(""));
        string m = accumulate(word2.begin(),word2.end(),string(""));

        return n == m;
        
    }
};