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

// second method
/*class Solution {
public:
    string thousandSeparator(int n) {
        string a = to_string(n);
        if (a.length() < 4)
            return a;
        else {
            for (int i = a.length() - 3; i > 0; i--) {
                a.insert(i, ".");
            }
        }
        return a;
    }
};*/