class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       vector<bool>arr(256,0);
       int fir=0,sec=0,ans=0;
       while(sec<s.size()){
        while(arr[s[sec]]){
            arr[s[fir]] = 0;
            fir++;
        }
        arr[s[sec]] =1;
        ans = max(ans,sec-fir+1);
        sec++;
       } 
       return ans;
    }
};