class Solution {
public:
    string thousandSeparator(int n) {
        int a = n;
        int count = 0;
        string s = to_string(a); // "123"
        for(int i = (int)s.size()-1;i>0;i--){
            count ++;
            if(count % 3 == 0){
                s.insert(i, ".");
            }

        }
        return s;
    }
};