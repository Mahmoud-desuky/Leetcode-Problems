class Solution {
public:
    string resultingString(string s) {
        string ans;
      for(int i=0;i<s.size();i++)
        {
            if(!ans.empty())
            {
                int d=abs(ans.back()-s[i]);
                if(d==1||d==25)
                {
                    ans.pop_back();
                    continue;
                }
            }
            ans+=s[i];
        }
    
        return ans;
    }
};