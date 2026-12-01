#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fast() std::ios_base::sync_with_stdio(0);cin.tie(NULL);cout.tie(nullptr)


void Solve(){
   string s ; 
   cin>>s;
   for(int i = 0 ; i<s.size() ; i++)
   {
    if(s[i]=='H'||s[i]=='Q'||s[i]=='9')
    {
        cout<<"YES"<<endl;
        return;
    }
   }
   cout<<"NO"<<endl;
	
}


int main()
{
	fast();
   int T= 1 ;
   //cin>>T;
   while(T--){
	
	Solve();
  }
}