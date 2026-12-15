class Solution {
public:
    int largestInteger(int num) {
        priority_queue<int>even,odd;
        int n=num;
        while(n>0){
            int a=n%10;
            if(a%2){
                odd.push(a);
            }else{
                even.push(a);
            }
            n=n/10;
        }
        int ans=0;
        string a=to_string(num);
        for(int i=0;i<a.size();i++){ 
        
            if((a[i]-'0')%2){
                ans=ans*10+odd.top();
                odd.pop();
            }else{
                 ans=ans*10+even.top();
                even.pop();
               
            }
         
        }
return ans;
    }
};