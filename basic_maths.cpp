#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

int count(int n)
{
  int countDigit = 0;
  while (n > 0)
  {
    countDigit += 1;
    n /= 10;
  }
  return countDigit;
}

int countOptimal(int n)
{
  int countDigit = (int)log10(n) + 1;
  return countDigit;
}

int reverse(int n)
{
  int lastDigit = 0, revNum = 0;
  while (n > 0)
  {
    lastDigit = n % 10;
    revNum = revNum * 10 + lastDigit;
    n /= 10;
  }
  return revNum;
}

void palindrome(int n)
{
  int num = n;
  int lastDigit = 0, revNum = 0;
  while (n > 0)
  {
    lastDigit = n % 10;
    revNum = revNum * 10 + lastDigit;
    n /= 10;
  }
  if (num == revNum)
    cout << "true";
  else
    cout << "false";
}

void armstrong(int n)
{
  int num = n;
  int lastDigit = 0, revNum = 0;
  while (n > 0)
  {
    lastDigit = n % 10;
    revNum = revNum + lastDigit * lastDigit * lastDigit;
    n /= 10;
  }
  if (num == revNum)
    cout << "true";
  else
    cout << "false";
}

void printDivisors(int n)
{
  for (int i = 1; i <= n; i++)
  {
    if (n % i == 0)
    {
      cout << i << endl;
    }
  }
}

void printDivisorsOptimal(int n)
{
  vector<int> ls;
  for (int i = 1; i * i <= n; i++)
  {
    if (n % i == 0)
    {
      ls.push_back(i);
      if (n / i != i)
      {
        ls.push_back(n / i);
      }
    }
  }
  sort(ls.begin(), ls.end());
  for (int div : ls)
  {
    cout << div << " ";
  }
  cout << endl;
}

void primeNumber(int n)
{
  int cnt = 0;
  for (int i = 1; i * i <= n; i++)
  {
    if (n % i == 0)
      cnt++;
    if (n / i != i)
      cnt++;
  }
  if (cnt == 2)
    cout << "prime";
  else
    cout << "not prime";
}

void gcd(int a, int b)
{
  for (int i = min(a, b); i >= 1; i--)
  {
    if (a % i == 0 && b % i == 0)
    {
      cout << i;
      break;
    }
  }
}

// gcd(a,b)=gcd(a-b, b) where, a>b
// gcd(a,b)=gcd(a%b, b) where, a>b

void euclideanAlgorithm(int a, int b)
{
  while (a > 0 && b > 0)
  {
    if (a > b)
      a = a % b;
    else
      b = b % a;
  }
  if (a == 0)
    cout << b;
  else
    cout << a;
}

int main()
{
  euclideanAlgorithm(20, 30);
  return 0;
}
