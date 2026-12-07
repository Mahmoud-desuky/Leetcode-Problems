class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int ans=0;
        for(int i=0;i<hamsters.size();i++)
        {
            if(hamsters[i]=='H')
            {
                if(i==0)
                {
                    if(i==hamsters.size()-1)
                       return -1;
                    
                    if(hamsters[i+1]=='H')
                       return -1;

                    hamsters[i+1]='O';
                    ans++;
                    continue;
                }

                if(i==hamsters.size()-1)
                {
                    if(hamsters[i-1]=='H')
                     return -1;
                    if(hamsters[i-1]=='O')
                     continue;

                    hamsters[i-1]=='O';
                    ans++; 
                    continue;
                }
                 if(hamsters[i-1]=='O')
                 continue;
                if(hamsters[i-1]=='.'&& hamsters[i+1]=='.')
                {
                    hamsters[i+1]='O';
                    ans++;
                    continue;
                }
                 if(hamsters[i-1]=='H'&& hamsters[i+1]=='H')
                  return -1;

                if( hamsters[i+1]=='.')
                 {
                    hamsters[i+1]='O';
                    ans++;
                 }
                 else if( hamsters[i-1]='.')
                 {
                    hamsters[i-1]='O';
                    ans++;
                 }
            }
        }
        cout<<hamsters;
        return ans;
    }
};