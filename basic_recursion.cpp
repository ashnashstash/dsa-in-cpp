#include <iostream>
using namespace std;
void print(int i, int n)
{
  if (i > n)
    return;
  cout << "A" << endl;
  print(i + 1, n);
}

void num(int i, int n)
{
  if (i > n)
    return;
  cout << i << endl;
  num(i + 1, n);
}

void revNum(int i, int n)
{
  if (i < 1)
    return;
  cout << i << endl;
  revNum(i - 1, n);
}

void backtrackingNum(int i, int n)
{
  if (i < 1)
    return;
  backtrackingNum(i - 1, n);
  cout << i << endl;
}

void backtrackingRevNum(int i, int n)
{
  if (i > n)
    return;
  backtrackingRevNum(i + 1, n);
  cout << i << endl;
}

int main()
{
  int n;
  cin >> n;
  backtrackingRevNum(1, n);
}
