#include <iostream>
#include <queue>
#include <vector>
#include <functional>
#include <algorithm>
#define INF 100005
using namespace std;

int main(){
    int tt;
    cin>>tt;
    while(tt--){
        int n, m;
        cin>>n>>m;
        vector<priority_queue<int, vector<int>, greater<int>>> vec(n);
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                int temp;
                cin>>temp;
                vec[i].push(temp);
            }
        }
        for(int j=0;j<m;j++) {
            int mini=INF, sum=0, id=-1;
            for(int i=0;i<n;i++) {
                int k=vec[i].top();
                sum+=k;
                if(k<mini) {id=i;mini=k;}
                if(i==n-1) {vec[id].pop();}
            }
            cout<<sum<<' ';
        }
    }//错误的思路。我们每次删去了一个最小的，这是不对的，最小的后续依旧可以使用，应该被删去的是以一个n维向量a；
     //每个元素依次是我们在每行数据里选取的那个元素的下标
    return 0;
}