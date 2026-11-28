class Solution {
public:
    string reverseOnlyLetters(string s) {
       string s_temp;

       for(char c : s){
        if(((c>='A') && (c <= 'Z')) || ((c>= 'a') && (c<= 'z'))){
            s_temp.push_back(c);
         }
       }

       reverse(s_temp.begin(),s_temp.end());

       int i = 0;
       for(char &ch : s){
        if(((ch >= 'A') && (ch<='Z')) || ((ch>='a') &&(ch<='z'))){
            ch = s_temp[i++];
        }
       }
       return s;
    }
};