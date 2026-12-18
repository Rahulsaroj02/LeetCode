class Solution {
public:
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            int r=startPos[0],c=startPos[1],count=0;
            for(int j=i;j<s.size();j++){
                if(s[j]=='R'){
                    c++;
                    if(c<n){
                        count++;
                    }else{
                        break;
                    }
                }else if(s[j]=='L'){
                    c--;
                    if(c>=0){
                        count++;
                    }else{
                        break;
                    }
                }else if(s[j]=='U'){
                    r--;
                    if(r>=0){
                        count++;
                    }else{
                        break;
                    }
                }else{
                    r++;
                    if(r<n){
                        count++;
                    }else{
                        break;
                    }
                }
                if(count==0){
                    break;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};