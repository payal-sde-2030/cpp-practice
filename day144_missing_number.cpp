#include <iostream>
#include <vector>

using namespace std ;

int missingNumber(const vector <int> & number) { 
    int n = number.size() ;
    int expectedSum = (n*(n+1))/2 ;
    int actualSum = 0 ;
    for (int i = 0 ; i < number.size() ; i++) {
       actualSum += number[i] ;
    }
    int missing = expectedSum - actualSum ;
    return missing ;
}

int main() {
    
    vector <int> number = {3, 0, 1} ;

    int result = missingNumber(number) ;

    cout << "Missing number is " << result ;

    return 0 ;
}