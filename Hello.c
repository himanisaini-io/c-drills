#include<stdio.h> 
#include<string.h>
#include<stdlib.h>
void swapbyval(int a , int b) ;
void swapbyrefe(int *a , int *b) ;



int main() {
    int arr[] = {1,2,3,4,5} ;
    int *ptr = arr ;
    for ( int i = 0 ; i<5 ;i++ ) {
        printf("arr[%d] = %d and address is %p\n",i,*(ptr+i),(void*)(ptr+i)) ; 
    }
    int a = 7 ;
    int b = 8 ;
    swapbyval(a,b) ;
    printf("a = %d , b = %d\n",a,b) ;
    swapbyrefe(&a,&b) ; 
    printf("a = %d , b = %d",a,b) ;
    int alpha = &arr[4] -&arr[1] ;
    printf("\n%d",alpha) ;
 
    return 0 ; 

}
void swapbyval(int a , int b ) {
    int temp = a ;
    a = b ; 
    b = temp ;
}
void swapbyrefe(int *a , int *b ) {
    int temp = *a ;
    *a = *b ;
    *b = temp ;
}








