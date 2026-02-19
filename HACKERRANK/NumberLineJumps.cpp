#include<bits/stdc++.h>
using namespace std;
string kangaroo(int x1, int v1, int x2, int v2){
    
    if(v1<v2) return "NO";
    if((v1-v2) == 0) return "NO";
    if((x2-x1)%(v1-v2)==0)
    return "YES";
    else
    return "NO";
}
int main(){
   int x1, v1, x2, v2;
   cin>>x1>>v1>>x2>>v2;
   string c = kangaroo(x1, v1, x2, v2);
   cout<<c;
    return 0;
}