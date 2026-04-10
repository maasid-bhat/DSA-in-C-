#include <iostream>
using namespace std;

int decToBinary(int num)
{
  int pow = 1, rem = 0, ans = 0;

  while (num > 0)
  {
    rem = num % 2;

    num /= 2;

    ans += (rem * pow);
    pow *= 10;
  }
  return ans;
}

int binaryToDecimal(int num)
{
  int ans = 0, pow = 1, rem = 0;

  while (num > 0)
  {
    rem = num % 10;
    num = num / 10;
    ans += (rem * pow);
    pow *= 2;
  }
  return ans;
}

int main()
{
  cout << decToBinary(2) << "\n";
  cout << binaryToDecimal(10);
}