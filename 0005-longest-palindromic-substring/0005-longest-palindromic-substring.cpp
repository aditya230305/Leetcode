class Solution {
public:
    string longestPalindrome(string s) {
       int start=0;
       int bestlen=0;

       auto expand=[&](int left,int right){
        while(left>=0&&right<s.size()&&s[right]==s[left]){
            left--;
            right++;
        }
        int len = right-left-1;
        if(len>bestlen){
             bestlen=len;
              start=left+1;
        }
       
       } ;
       for(int i=0;i<s.size();i++){
        expand(i,i);
        expand(i,i+1);
       }
       return s.substr(start,bestlen);
    }
};