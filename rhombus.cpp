#include <iostream>
using namespace std;

int main() {
    int n,m;
    cout<< "enter the no. :";
    cin>>n;
    // cin>>m;
    for(int i=1;i<=n;i++){
        for (int j=1;j<=n-i;j++)
            {
                cout<<" "<< " ";
            }
                for(int j=1;j<=n;j++){
                    cout<<"*"<<" ";
                }
        cout<<endl;
        }
    
    return 0;
}
