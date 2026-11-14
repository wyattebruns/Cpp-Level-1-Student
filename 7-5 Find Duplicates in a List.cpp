#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main() 
{
   int numbers_2;
   int amount_of_numbers;
   int amount_of_numbers_2;
   vector <int> numbers{};
   vector <int> duplicates{};
    
    
    cout << "How many numbers do you want to compare" << endl;
    
    cin>> amount_of_numbers;

   cout<< "What numbers do you want to compare" << endl;

     while(amount_of_numbers){
        cin >> numbers_2;
        numbers.push_back(numbers_2);
        amount_of_numbers--;
     }

    for(int i = 0; i <numbers.size(); i++){
//cout<< numbers[i];

 if (count(numbers.begin(), numbers.end(), numbers[i]) > 1) {
       
      if (find (duplicates.begin(), duplicates.end(), numbers[i]) == duplicates.end()) {
        cout<< numbers[i];
        duplicates.push_back(numbers[i]);
        numbers.erase(numbers.begin() + i);
    }

    }
    }








}
https://onecompiler.com/cpp/4596vqx4h
