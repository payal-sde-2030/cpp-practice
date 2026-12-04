#include <iostream>
#include <vector>

using namespace std ;

bool containsDuplicates(vector <int> numbers) {
    for (int i = 0 ; i < numbers.size() ; i++) {
        for (int j = i+1 ; j < numbers.size() ; j++) {
            if (numbers[i] == numbers[j]) {
                return true ;
            }
        }
    }
    return false ;
} 

int main () {
     
    vector <int> numbers = {5, 8, 2, 9, 3} ;

    //cout prints the result.
    //containsDuplicates(numbers) calls your function.
   //boolalpha displays true or false instead of 1 or 0
    cout << boolalpha << containsDuplicates(numbers) ;

    return 0 ;

}