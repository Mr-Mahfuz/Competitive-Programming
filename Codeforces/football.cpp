#include <bits/stdc++.h>
using namespace std;
int main()
{
  string si;
  cin >> si;
  int con = 0;
  char curr = si[0];
  for(char player : si){
    if(player == curr)
    {
      con++;
    }
    else
    {
      con = 1;
      curr = player;
    }
    if(con >= 7)
    {
      cout<<"YES"<<endl;
      return 0;
    }
  }
  cout<<"NO"<<endl;
  return 0;
}
