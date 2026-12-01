#include <iostream>
#include <vector>
#include <algorithm>

using namespace std ;

void moveZeros(vector <int> & numbers) {
    int j = 0 ;
    for (int i = 0 ; i < numbers.size() ; i++) {
        if (numbers[i] != 0) {
            swap (numbers[i] , numbers[j]) ;
            j++ ;
        }
    }
}

int main () {

    vector <int> numbers = {0, 1, 0, 3, 12} ;

    moveZeros(numbers) ;

    for (int i = 0 ; i < numbers.size() ; i++) {
        cout << numbers[i] << " " ;
    }

    return 0 ;
}