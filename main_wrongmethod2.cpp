#include <iostream>
#include <vector>
#include <algorithm>
#define INF 100005
using namespace std;

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n, m;
        cin>>n>>m;
        vector<vector<int>> vec(n, vector<int>(m, 0)), sum(n, vector<int>(m,0));
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                int temp;
                cin>>temp;
                if(i==0){sum[0][j]=temp;}
                vec[i][j]=temp;
            }
            if(i==0){sort(sum[0].begin(), sum[0].end());}
            sort(vec[i].begin(), vec[i].end());
        }

        for(int i=1;i<n;i++) {
            int ii=0, jj=0;
            sum[i][0]=sum[i-1][0]+vec[i][0];    
            while(ii+jj<m-1) {
                int p1=sum[i-1][ii+1]+vec[i][jj];
                int p2=sum[i-1][ii]+vec[i][jj+1];
                if(p1<p2){sum[i][ii+jj+1]=p1;ii++;}
                else{sum[i][ii+jj+1]=p2;jj++;}
            }//再度犯错，这里依旧犯下了先前类似的错误，虽然比先前可以解决更多的情况，但仍然无法解决{1，2}{2，1}这样的情况
        }
        for(int i=0;i<m-1;i++){
            cout<<sum[n-1][i]<<' ';
        }
        cout<<sum[n-1][m-1]<<'\n';
    } 
    return 0;
}