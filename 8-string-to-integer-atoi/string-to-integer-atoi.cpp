class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int n=s.size();
        while(i<n&&s[i]==' ')
        i++;
        int sign=0;
        if(s[i]=='+')
        i++;
        else if(s[i]=='-'){
            i++;
            sign=1;
        }   
        int start=i;   
        while(i<n&&s[i]>='0'&&s[i]<='9'){
            i++;
        }
        int last=i-1;
        int tens=1;
        long long ans=0;
        long long ma=-(long long)INT_MIN;
        while(start<=last){
            ans=ans*10+s[start]-'0';
            start++;
            ans=min(ans,ma);
        }
        if(sign){
            return -ans;
        }
        return min(ans,(long long)INT_MAX);
    }
};