#include <iostream>
#include <map>
using namespace std;

int main()
{
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  // pre-compute
  // int hash[13] = {0};
  // for (int i = 0; i < n; i++)
  //{
  //  hash[arr[i]]++;
  //}

  map<int, int> mpp;
  for (int i = 0; i < n; i++)
  {
    mpp[arr[i]]++;
  }

  int q;
  cin >> q;
  while (q--)
  {
    int num;
    cin >> num;
    // fetch
    cout << mpp[num] << endl;
  }
}
