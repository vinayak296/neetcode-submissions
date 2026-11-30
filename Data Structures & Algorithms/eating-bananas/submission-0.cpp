class Solution {
public:


    long long int ceilsumm(vector<int>& piles, int k){
            
            long long int summ = 0;
            int n = piles.size();

            for(int j=0; j<n; j++){    
                summ += ceil((double)piles[j] / (double) k);
            }
            return summ;
            }

    int minEatingSpeed(vector<int>& piles, int h) {
        
            //max of piles
            int max = 0;
            for(int i : piles){
                if(i > max){
                    max = i;
                }
            }
        

        int l = 1;
        int r = max;
        int ans = max;

        while(l<=r){
        int m = (l+r)/2;

        if(ceilsumm(piles, m) > h){
            l = m+1;
        }
        else if(ceilsumm(piles,m) <= h){
            ans = m;
            r = m - 1;
        }
    

        }
    
    return ans;
    }

    
    
};
