#include <iostream>
using namespace std;
int size = 0;
void minMaxArray(int arr[], int size)
{
  int smolest = INT_MAX, bigg = INT_MIN,minIndex,maxIndex;

  for (int i = 0; i < size; i++)
  {
    
    if (arr[i]<smolest){
      smolest=arr[i];
      minIndex= i;
    }
  
    if(arr[i]>bigg){
      bigg=arr[i];
      maxIndex=i;
    }
  }
  

  cout << "The max index ="<<maxIndex << " and the min is  index ="<<minIndex<< endl;
}
int main()
{

  int array[] = {2, 45, 69, 1, 42, 6, 67};
  int size = sizeof(array) / sizeof(array[0]);
  minMaxArray(array, size);
}