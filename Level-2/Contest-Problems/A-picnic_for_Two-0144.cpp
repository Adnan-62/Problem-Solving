#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fast() std::ios_base::sync_with_stdio(0);cin.tie(NULL);cout.tie(nullptr)


void Solve(){
   ll l , a , b ; 
   cin>>l>>a>>b;
   vector<int> v(l);
   v[0]=2;
   ll counter = 0   , m1 = a , m2= b ; 
   while(m1%l!=0||m2%l!=0 )
   {
    if(m1%l!=0)
    {
        v[m1%l]++;
        m1+=a;
    }
    if(m2%l!=0)
    {
        v[m2%l]++;
        m2+=b;
    }
    
   }
   for(int i =0 ; i <l ; i++)
   if(v[i]==2)
   counter++;

   cout<<counter<<endl;
	
}


int main()
{
	fast();
   int T= 1 ;
   cin>>T;
   while(T--){
	
	Solve();
  }
}