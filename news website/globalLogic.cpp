#include <bits/stdc++.h>
using namespace std;

bool check(int x, int y, int a , int b, int mid ){
    for(int i = 0 ; i<= mid ; i++){
        if(((i*a + (mid-i)*b) <=x ) && ((i*b + (mid-i)*a) <= y ) ) return true;
    }
    return false;
}
int solve(int x, int y, int a, int b){
    int low =0, high = 1e5;
    int result = -1;
    while(low<=high ){
        int mid = low + (high - low )/2;

        if(check(x,y,a,b,mid)){
            result = mid ; 
            low = mid+1;
        }
        else high = mid - 1;
    }
    return result;
}

int largestCombination(vector<int>& candidates) {
        int n=candidates.size();
        vector<vector<int>>temp(n,vector<int>(32,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<32;j++){
                temp[i][j]=(candidates[i]&(1<<j))>0;
                cout<<temp[i][j]<<" ";
            }
            cout<<endl;
        }
        int maxi=0;
        for(int j=0;j<32;j++){
            int sum=0;
            for(int i=0;i<n;i++){
                sum+=temp[i][j];
            }
            maxi=max(sum,maxi);
        }
        return maxi;
}

int main() {
    // int ans = solve(1e5,1e5,1,1);
    // cout<<ans<<endl;

    vector<int> arr = {16,17,71,62,12,24,14};
    cout<<largestCombination(arr);

    return 0;
}
