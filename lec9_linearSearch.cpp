#include <iostream>
using namespace std;

int target = 69;

int linearSearch(int array[], int size)
{
  for (int i = 0; i < size; i++)
  {
    if (array[i] == target)
    {
      return i;
      // cout<<"target is at index "<<i<<endl;
    }
  }
  return -1;
}

int main()
{
  int array[] = {2, 5, 69, 42, 89, 56, 67, 420};

  int size = sizeof(array) / sizeof(array[0]);

  int index= linearSearch(array, size);//till here the function is finding the value but there is nothing to print it, so we store the ruturn value in index

  if (index==-1){
    cout<<"invalid input"<<endl;
  }
  else{
    cout<<"the target is at index "<<index<<endl;
  }
  

}
