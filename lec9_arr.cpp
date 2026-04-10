#include <iostream>
using namespace std;
int size = 0;
void minMaxArray(int arr[], int size)
{
  int smolest = INT_MAX, bigg = INT_MIN,minIndex,maxIndex;

  for (int i = 0; i < size; i++)
  {
    smolest = min(arr[i], smolest);
    if (smolest<arr[i]){
      minIndex= i;
    }
    bigg = max(arr[i], bigg);
    if(bigg>arr[i]){
      maxIndex=i;
    }
  }
  

  cout << "The max is " << bigg<<"with index ="<<maxIndex << " and the min is " << smolest <<"with index ="<<minIndex<< endl;
}

int main()
{

  int array[] = {2, 45, 69, 1, 42, 6, 67};
  int size = sizeof(array) / sizeof(array[0]);
  minMaxArray(array, size);
}

//for printing index(upar wale me index nhi print ho rahe sahi se)
/*#include <iostream>
#include <climits>
using namespace std;

void minMaxArray(int arr[], int size)
{
    int smolest = INT_MAX, bigg = INT_MIN;
    int minIndex = 0, maxIndex = 0;

    for (int i = 0; i < size; i++)
    {
        if(arr[i] < smolest){
            smolest = arr[i];
            minIndex = i;
        }

        if(arr[i] > bigg){
            bigg = arr[i];
            maxIndex = i;
        }
    }

    cout << "The max is " << bigg << " with index = " << maxIndex
         << " and the min is " << smolest << " with index = " << minIndex << endl;
}

int main()
{
    int array[] = {2, 45, 69, 1, 42, 6, 67};
    int size = sizeof(array) / sizeof(array[0]);

    minMaxArray(array, size);
}*/