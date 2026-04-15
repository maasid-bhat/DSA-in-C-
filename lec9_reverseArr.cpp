#include <iostream>
using namespace std;

/*void reverseArray(int arr[], int size)
{

  int x = 0;

  for (int i = (size - 1); i > -1; i--)
  {

    cout<<arr[i]<<", ";
  }
}

int main()
{

  int givArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int size = sizeof(givArray) / sizeof(givArray[0]);

  reverseArray(givArray, size);
}*/
// if we just need to print in reverse

// now 2 pointer approach
void reverseArray(int arr[], int size)
{

  int start = 0, end = (size - 1);
  while (start < end)
  {
    swap(arr[start], arr[end]);
    start++;
    end--;
  }
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << ", ";
  }
}

int main()
{

  int givArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 69};
  int size = sizeof(givArray) / sizeof(givArray[0]);

  reverseArray(givArray, size);
}
