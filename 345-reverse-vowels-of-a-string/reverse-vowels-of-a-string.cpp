class Solution {
public:
    string reverseVowels(string s) {
        string ans;
     for(int i=0;i<s.size();i++){
        if(s[i]=='a' ||s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'|| s[i]=='A' || s[i]=='E' || s[i]=='O' ||s[i]=='U' || s[i]=='I'){
           ans += s[i];
           s[i] ='*';
        }
     }
     int n = ans.size();
  for(int i=0;i<n/2;i++){
     swap(ans[i],ans[n-i-1]);
  }
  int j=0;
  for(int i=0;i<s.size();i++){
    if(s[i] == '*'){
        s[i] = ans[j];
        j++;
    }
  }
  return s;
    }
};