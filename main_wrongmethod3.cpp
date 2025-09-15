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
            vector<int> tempo(200005);
            sum[i][0]=sum[i-1][0]+vec[i][0];
            int k=1;   
            for(int p=1; p<m; p++){
                int jj=p;
                for(int ii=0;jj>=0;) {
                    tempo[k++]=sum[i-1][ii++]+vec[i][jj--]; 
                }
                if(k>=3*m+3){sort(tempo.begin(),tempo.end());break;}
            }
            for(int u=1;u<m;u++){
                sum[i][u]=tempo[u];
            }
        }
        for(int i=0;i<m-1;i++){
            cout<<sum[n-1][i]<<' ';
        }
        cout<<sum[n-1][m-1]<<'\n';
    } //依旧错误。。。
    return 0;
}