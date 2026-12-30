#include <iostream>
#include <vector>

using namespace std ;

int singleNumber(vector <int> & number) {
    for (int i = 0 ; i < number.size() ; i++) {
        int count = 0 ;
        for (int j = 0 ; j < number.size() ; j++) {
            if (number[i] == number[j] && i != j) {
                count++ ;
            }
        }
        if (count == 0) {
            return number[i] ;
        }
    }
    return -1 ;
}

int main () {

    vector <int> number = {4, 4 , 1, 2, 1, 2} ;

    int result = singleNumber(number) ;

    cout << "Single number is : " << result ;

    return 0 ;
}