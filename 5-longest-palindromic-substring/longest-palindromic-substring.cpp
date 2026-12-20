class Solution {
public:
string palindrome(string s,int lo,int hi){
string ans="";
int n=s.size();
while(lo>=0 && hi<n && s[lo]==s[hi]){
  if(lo==hi){
    ans+=s[lo];
  }else{ 
        ans=s[lo]+ans;
        ans+=s[hi];
        
  }
    lo--;
        hi++;
  
}
return ans;
}
  string longestPalindrome(string s) {
    int maxi=0;
    string ans="";
    for(int i=0;i<s.size();i++){
       string a= palindrome(s,i,i);
      if(a.size()>maxi){
        ans=a;
        maxi=max(maxi,(int)a.size());
      }
       string b= palindrome(s,i,i+1);
        if(b.size()>maxi){
        ans=b;
        maxi=max(maxi,(int)b.size());
      }

      
    }
    return ans;
    }
};