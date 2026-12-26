#include <iostream>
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

int main()
{
  int n;
  cin >> n;

  int arr[n];

  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  cout << removeDuplicate(arr, n);
}