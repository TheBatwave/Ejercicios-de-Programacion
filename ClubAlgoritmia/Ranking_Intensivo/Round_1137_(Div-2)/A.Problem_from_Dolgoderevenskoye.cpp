#include<iostream>
using namespace std;

int main()
{
  int t;
  cin >> t;

  while(t--)
  {
    long long x;
    cin >> x;

    if(x % 4 == 2)
    {
      cout << "No" << endl;
    } 
    else 
    {
      cout << "Yes" << endl;
    }
    
  }

  return 0;
}