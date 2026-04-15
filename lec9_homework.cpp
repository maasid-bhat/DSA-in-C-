#include <iostream>
using namespace std;
int size = 0;
void minMaxArray(int arr[], int size)
{
  int smolest = INT_MAX, bigg = INT_MIN, minIndex, maxIndex;

  for (int i = 0; i < size; i++)
  {

    if (arr[i] < smolest)
    {
      smolest = arr[i];
      minIndex = i;
    }

    if (arr[i] > bigg)
    {
      bigg = arr[i];
      maxIndex = i;
    }
  }

  cout << "The max index =" << maxIndex << " and the min is  index =" << minIndex << endl;
}
void sumProdArr(int arr[], int size)
{
  int sum = 0, prod = 1;
  for (int i = 0; i < size; i++)
  {
    sum += arr[i];
    prod *= arr[i];
  }
  cout << "sum = " << sum << " and product = " << prod << endl;
}

void swapMinMax(int array[], int size)
{
  int smallest = INT_MAX, biggest = INT_MIN, minIndex, maxIndex;
  for (int i = 0; i < size; i++)
  {
    if (array[i] < smallest)
    {
      smallest = array[i];
      minIndex = i;
    }

    if (array[i] > biggest)
    {
      biggest = array[i];
      maxIndex = i;
    }
  }
  swap(array[minIndex], array[maxIndex]);

  cout << "the swapped array is : ";
  for (int i = 0; i < size; i++)
  {
    cout << array[i] << ", ";
  }
  cout << endl;
}

void uniqueVal(int array[], int size)
{
  for (int i = 0; i < size; i++)
  {
    int x = 0;
    for (int j = 0; j < size; j++)
    {
      if (array[i] == array[j])
      {
        x++;
      }
    }
    if (x == 1) // it incremented only once that means , other than itself,there is no other index with the same value

    {
      cout << array[i] << " is a unique value in this array" << endl;
    }
  }
}

void intersection(int arr1[], int arr2[],int size,int size2)
{ cout<<"the intersection is : [ ";
  for(int i=0;i<size;i++){
  for(int j=0;j<size2;j++){
    if(arr1[i]==arr2[j]){
      cout<<arr1[i]<<", ";
    }
  }
}
cout<<"]";
}

int main()
{

  int array[] = {2, 45, -2, 69, 1, 45, 2, 67, 6, 67, -1};
  int size = sizeof(array) / sizeof(array[0]);
  int arr2[] = {69, 420, 67, 96, -2, 7, 8, 9};
  int size2=sizeof(arr2) / sizeof(arr2[0]);
  minMaxArray(array, size);
  sumProdArr(array, size);
  swapMinMax(array, size);
  uniqueVal(array, size);
  intersection(array,arr2,size,size2);
}