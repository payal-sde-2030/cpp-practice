#include <iostream>
#include <vector>

using namespace std ;

int singleNumber(vector <int> & number) {
    int result = 0 ;
    for (int i = 0 ; i < number.size() ; i++) {
        result = result ^ number[i] ;
    }
    return result ;
}

int main () {

    vector <int> number = {4, 1, 2, 1, 2} ;

    int result = singleNumber(number) ;

    cout << "Single number is : " << result ;

    return 0 ;
}