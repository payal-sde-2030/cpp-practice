#include <iostream>
#include <vector>

using namespace std ;

void twoSum(vector <int> & numbers , int target) {
    bool found = false ;
    for (int i = 0 ; i < numbers.size() ; i++) {
        //j = i + 1 Because - We don't want to add an element to itself. We don't want to check the same pair twice.
        for (int j = i+1 ; j < numbers.size() ; j++) {
            if (numbers[i] + numbers[j] == target) {
                cout << "Indices : " << i << " " << j ;
                found = true ;
            }
        }
    }
    if (!found) {
        cout << "No pair found" ;
    }
}

int main () {

    vector <int> numbers = {2, 7, 11, 15} ;

    int target ;
    cout << "ENTER TARGET : " ;
    cin >> target ;

    twoSum(numbers , target) ;

    return 0 ;

}