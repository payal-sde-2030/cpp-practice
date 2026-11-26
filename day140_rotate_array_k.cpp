#include <iostream>
#include <vector>
#include <algorithm>

using namespace std ;

void rotateRight(vector <int> & numbers , int k) {
    if (numbers.empty()) {
        return ;
    }
    else {
        k = k % numbers.size() ;

        reverse(numbers.begin() , numbers.end()) ;
        reverse(numbers.begin() , numbers.begin() + k) ;
        reverse(numbers.begin() + k , numbers.end()) ;
    }
}

int main () {

    vector <int> numbers = {1, 2, 3, 4, 5, 6, 7} ;

    int k ;
    cout << "ENTER K = " ;
    cin >> k ;

    rotateRight(numbers , k) ;
     
    for (int i = 0 ; i < numbers.size() ; i++) {
        cout << numbers[i] << " " ;
    }

    return 0 ;
}