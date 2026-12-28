class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int j=tokens.size()-1;
        int n=tokens.size();
        int i=0,score=0,maxscore=0;

        while(i<=j){
            if(power>=tokens[i]){
               score+=1;
               power-=tokens[i];
               i++;
            }
            else if( i<j&& score>=1 ){
                
                   power+=tokens[j];

                   score-=1;
                   j--;  
            }
            else {
                break;
            }
           
            maxscore=max(maxscore,score);
        }
        return maxscore;
    }
};