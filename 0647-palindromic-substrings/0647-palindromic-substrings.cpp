class Solution {
public:
    int expand(string &s,int left,int right){
        int count=0;
        while(left>=0&&right<s.size()&&s[right]==s[left]){
            left--;
            right++;
            count++;
        }
        return count;
    }

    int countSubstrings(string s) {
        int count =0;
       for(int i =0;i<s.size();i++){
        count+=expand(s,i,i);
        count+=expand(s,i,i+1);
       } 
       return count;
    }
};