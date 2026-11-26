#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    cout<<"Enter Target: ";
    int target;
    cin>>target;
    cout<<"Enter Array: ";
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    unordered_map<int,int> mp;
    for(int i=0;i<n;i++){
        int difference = target - a[i];
        if(mp.find(difference) != mp.end()){
            cout<<mp[difference]<<" "<<i<<endl;
            return 0;
        }
        mp[a[i]] = i;
    }
    cout<<"No two sum found."<<endl;
     return 0;
}