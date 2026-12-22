#include <iostream>
#include <map>
using namespace std;

int main()
{
  string s;
  cin >> s;

  // pre-compute
  // int hash[26] = {0};
  // for (int i = 0; i < s.size(); i++)
  //{
  //  hash[s[i] - 'a']++;
  //}

  map<char, int> mpp;
  for (int i = 0; i < s.size(); i++)
  {
    mpp[s[i]]++;
  }

  int q;
  cin >> q;
  while (q--)
  {
    char ch;
    cin >> ch;
    // fetch
    cout << mpp[ch] << endl;
  }
}
