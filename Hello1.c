#include<stdio.h> 
#include<string.h>
#include<ctype.h> 
#include<stdlib.h>
void allocateandfill(int **ptr , int n ) ;

int main() {
    int *arr = NULL ; //**arr = *arr 
    int n = 6 ;
    allocateandfill(&arr , n ) ;
    if ( arr!=NULL) {
        for ( int i = 0 ; i<n ; i++  ){
        printf("arr[%d] is %d\n ", i,*(arr+i) ) ;
    }
    free(arr) ;
    arr = NULL ;

    }
    


    return 0 ; 
}
void allocateandfill(int **ptr , int n ) {
    *ptr = malloc(n*sizeof(int)) ;
    if (*ptr == NULL) {
        return ; 
        
    }
    for ( int i = 0 ; i < n; i++ ){
            *(*ptr+i) = i+1 ;
        }

}








