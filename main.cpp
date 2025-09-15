#include <iostream>
#include <queue>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    int tt;
    cin>>tt;
    while(tt--){
        int n, m;
        cin>>n>>m;
        vector<vector<int>> arr(n, vector<int>(m, 0));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                cin>>arr[i][j];
            }
            sort(arr[i].begin(), arr[i].end());
        }
        vector<int> current=arr[0];
        for(int i=1; i<n; i++){
            priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> heap;
            for(int j=0; j<m; j++) {
                heap.push({current[j]+arr[i][0],{j, 0}});
            }
            vector<int> newcurrent;
            for(int j=0; j<m; j++){
                auto top=heap.top();
                heap.pop();
                int val=top.first;
                int firstid=top.second.first;
                int secondid=top.second.second;
                newcurrent.push_back(val);
                if(secondid+1<m){
                    heap.push({current[firstid]+arr[i][secondid+1],{firstid, secondid+1}});
                }
            }
            current=newcurrent;
        }
        for(int i=0; i<m; i++){
            cout<<current[i]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

