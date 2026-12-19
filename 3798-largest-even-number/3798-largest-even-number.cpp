class Solution {
public:
    string largestEven(string s) {
        // int n = s.size();
        int m = -1;
        for(int i=s.length()-1; i>=0;i--){
            if(s[i] == '2'){
                m = i;
                break;
            }
        } 

        if(m == -1) return "";
        return s.substr(0,m+1);
        
    }
};