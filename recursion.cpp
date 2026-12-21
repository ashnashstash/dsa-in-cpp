#include <iostream>
using namespace std;

// parametarised
void sum(int n, int s)
{
  if (n < 1)
  {
    cout << s;
    return;
  }
  sum(n - 1, s + n);
}

// functional
int sum(int n)
{
  if (n == 0)
    return 0;
  return (n + sum(n - 1));
}

int factorial(int n)
{
  if (n == 0)
    return 1;
  return (n * factorial(n - 1));
}

void revArray(int l, int r, int arr[])
{
  if (l >= r)
    return;
  swap(arr[l], arr[r]);
  revArray(l + 1, r - 1, arr);
}

void revvArray(int i, int arr[], int n)
{
  if (i >= n / 2)
    return;
  swap(arr[i], arr[n - i - 1]);
  revvArray(i + 1, arr, n);
}

bool palindrome(string &s, int i, int n)
{
  if (i >= n / 2)
    return true;
  if (s[i] != s[n - i - 1])
    return false;
  return palindrome(s, i + 1, n);
}

int fibonacci(int n)
{
  if (n <= 1)
    return n;
  return fibonacci(n - 1) + fibonacci(n - 2);
}

void printArray(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main()
{
  int n;
  cin >> n;
  cout << fibonacci(n);
}