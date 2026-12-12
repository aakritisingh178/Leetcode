class Solution {
public:
    string sortSentence(string s) {
        vector<string>ans(10);
        string temp;
        int val,i=0,count =0;
        while(i<s.size()){
            if(s[i] != ' ')
            temp += s[i];
            else{
                val = temp[temp.size()-1]-'0';
                temp.pop_back();
                ans[val] = temp;
                count++;
                temp.clear();
            }
            i++;
        }
        val = temp[temp.size()-1]-'0';
        temp.pop_back();
        ans[val] = temp;
        count++;
        temp.clear();
        for(int i =1;i<=count;i++){
            temp  += ans[i];
            temp += ' ';
        }
        temp.pop_back();
        return temp;

    }
};