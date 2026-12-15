class Solution {
public:
    bool isValid(string word) {
      unordered_set<char>s = {'a','e','i','o','u','A','E','I','O','U'};

      int n = word.size();
      if(n < 3) return false;

      bool df = false, uf = false,If = false,vf = false,cf = false;

      for(auto C : word){
        if(!isdigit(C) && !isalpha(C)) return false;

        if(isdigit(C)) df= true;
        if(islower(C)) If= true;
        if(isupper(C)) uf= true;
        if(s.count(C)) vf= true;

        else if (!s.count(C) && isalpha(C)) cf = true;
      }

      return ((df || uf || If) & vf & cf);
    }
};