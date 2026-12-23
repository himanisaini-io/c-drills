#include<stdio.h>
void storeTable(int arr[][10] , int n , int m , int  num ) ;


int main() {
    int arr[2][10] ;
    storeTable(arr , 0 , 10 , 2) ;
    storeTable(arr , 1 , 10 , 3) ;
    for ( int i = 0 ; i < 10 ; i++) {
        printf("%d\t", arr[0][i]) ;
    }
      for ( int i = 0 ; i < 10 ; i++) {
        printf("%d\t", arr[1][i]) ;
    }

    return 0 ;
}
void storeTable(int arr[][10] , int n , int m , int  num ) {
    for ( int i = 0 ; i < m ; i++) {
        arr[n][i] = num*(i+1) ;
    }

}





