#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Invaliduser
{
public:
  string message;

public:
  Invaliduser(string msg)
  {
    message = msg;
  }
};

int main()
{
  int age;
  double income;
  string vehicle;
  string city;

  cout << "Enter your age: ";
  cin >> age;
  cout << "Enter your income: ";
  cin >> income;
  cout << "Do you have a 4-wheeler (Y/N): ";
  cin >> vehicle;
  cout << "Enter your city: ";
  cin >> city;

  try
  {
    if (age < 18 || age > 55)
      throw Invaliduser("Age is invalid");

    if (income < 50000 || income > 100000)
      throw Invaliduser("Income is invalid");

    if (vehicle != "Y" && vehicle != "y")
      throw Invaliduser("User must own a 4-wheeler");

    if (city != "Pune" && city != "Mumbai" && city != "Bangalore" && city != "Chennai")
      throw Invaliduser("City is invalid");

    cout << "All conditions satisfied. User is eligible." << endl;
  }
  catch (Invaliduser &e)
  {
    cout << "Exception Caught!" << e.message << endl;
  }
  return 0;
}