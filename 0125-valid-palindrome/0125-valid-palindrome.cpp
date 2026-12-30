class Solution {
public:
    bool isPalindrome(string s) {
        string t="";
      for(int i=0;i<s.size();i++){
         if(s[i]>='A'&&s[i]<='Z'){
            t+='a'+(s[i]-'A');
         }
         else if(s[i]>='a'&&s[i]<='z'){
            t+=s[i];
         }
         else if(s[i]>='0'&&s[i]<='9'){
            t+=s[i];
         }
      }
         int i=0,j=t.size()-1;
         while(i<j){
            if(t[i]!=t[j]) return false;
            i++;
            j--;
         }
         return true;
    }
};