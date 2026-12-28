#include <iostream>
#include <vector>
using namespace std;

void largest(int arr[], int n)
{
  int largest = arr[0];
  for (int i = 0; i < n; i++)
  {
    if (arr[i] > largest)
    {
      largest = arr[i];
    }
  }
  cout << largest;
}

void secondLargest(int arr[], int n)
{
  int largest = arr[0];
  int slargest = -1;
  for (int i = 1; i < n; i++)
  {
    if (arr[i] > largest)
    {
      slargest = largest;
      largest = arr[i];
    }
    else if (arr[i] < largest && arr[i] > slargest)
    {
      slargest = arr[i];
    }
  }
  cout << slargest;
}

bool isSorted(int arr[], int n)
{
  for (int i = 1; i < n; i++)
  {
    if (arr[i] >= arr[i - 1])
    {
    }
    else
    {
      return false;
    }
  }
  return true;
}

int removeDuplicate(int arr[], int n)
{
  int i = 0;
  for (int j = 1; j < n; j++)
  {
    if (arr[j] != arr[i])
    {
      arr[i + 1] = arr[j];
      i++;
    }
  }
  return (i + 1);
}

void rotateOnce(int arr[], int n)
{
  int temp = arr[0];
  for (int i = 0; i < n - 1; i++)
  {
    arr[i] = arr[i + 1];
  }
  arr[n - 1] = temp;
}

void rotateD(int arr[], int n, int d)
{
  int temp[d] = {0};
  for (int i = 0; i < d; i++)
  {
    temp[i] = arr[i];
  }
  for (int i = d; i < n; i++)
  {
    arr[i - d] = arr[i];
  }
  int j = 0;
  for (int i = n - d; i < n; i++)
  {
    arr[i] = temp[j];
    j++;
  }
}

void zeroAtEnd(int arr[], int n)
{
  int j = -1;
  for (int i = 0; i < n; i++)
  {
    if (arr[i] == 0)
    {
      j = i;
      break;
    }
  }
  for (int i = j + 1; i < n; i++)
  {
    if (arr[i] != 0)
    {
      swap(arr[i], arr[j]);
      j++;
    }
  }
}

int linearSearch(int arr[], int n, int x)
{
  for (int i = 0; i < n; i++)
  {
    if (arr[i] == x)
    {
      return i;
    }
  }
  return -1;
}

vector<int> unionArray(int a[], int b[], int n, int m)
{
  int i = 0, j = 0;
  vector<int> unionArr;
  while (i < n && j < m)
  {
    if (a[i] <= b[j])
    {
      if (unionArr.size() == 0 || unionArr.back() != a[i])
      {
        unionArr.push_back(a[i]);
      }
      i++;
    }
    else
    {
      if (unionArr.size() == 0 || unionArr.back() != b[j])
      {
        unionArr.push_back(b[j]);
      }
      j++;
    }
  }
  while (i < n)
  {
    if (unionArr.size() == 0 || unionArr.back() != a[i])
    {
      unionArr.push_back(a[i]);
    }
    i++;
  }
  while (j < m)
  {
    if (unionArr.size() == 0 || unionArr.back() != b[j])
    {
      unionArr.push_back(b[j]);
    }
    j++;
  }
  return unionArr;
}

vector<int> internsectionArray(int a[], int b[], int n, int m)
{
  int i = 0, j = 0;
  vector<int> internsectionArr;
  while (i < n && j < m)
  {
    if (a[i] < b[j])
    {
      i++;
    }
    else if (b[j] < a[i])
    {
      j++;
    }
    else
    {
      internsectionArr.push_back(a[i]);
      i++;
      j++;
    }
  }
  return internsectionArr;
}

int missingNumber(int arr[], int n)
{
  int xor1 = 0, xor2 = 0;
  for (int i = 0; i < n - 1; i++)
  {
    xor1 ^= arr[i];
    xor2 ^= (i + 1);
  }
  xor2 ^= n;
  return xor1 ^ xor2;
}

int consecutiveOnes(int arr[], int n)
{
  int maxi = 0, cnt = 0;
  for (int i = 0; i < n; i++)
  {
    if (arr[i] == 1)
    {
      cnt++;
      maxi = max(maxi, cnt);
    }
    else
    {
      cnt = 0;
    }
  }
  return maxi;
}

int numberAppearsOnce(int arr[], int n)
{
  int xor1 = 0;
  for (int i = 0; i < n; i++)
  {
    xor1 ^= arr[i];
  }
  return xor1;
}

int main()
{
  int n;
  cin >> n;

  int arr[n];

  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  cout << numberAppearsOnce(arr, n);
}