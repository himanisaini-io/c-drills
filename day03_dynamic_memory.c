#include<stdio.h>
#include<stdlib.h>

int main() {
    int capacity = 2 ;
    int size = 0 ; 
    int val ; 
    int *arr = (int*)calloc(capacity , sizeof(int) ) ;
    if ( arr == NULL ) return 1 ;
    while (1) {
        printf("Enter your number : ") ;

        if ( scanf("%d",&val) !=1 || val == -1 ) break ; 
        
        if(size==capacity ){
            capacity *=2 ;
            int *temp = (int*)realloc(arr , capacity*sizeof(int)) ;
            if (temp == NULL) {
                free(arr) ;
                
                return 1 ; 
                 
            }
            
        
            arr = temp ;
            printf("Resized memory size is now = %d\n",capacity) ;
           
            

        
    }
     *(arr+size)= val ;
            size++ ; 
}
    for ( int i = 0 ; i<size ; i++ ) {
                printf("%d\n",*(arr+i)) ;
            }
        
    free(arr) ;
    arr = NULL ;
return 0 ; 
}
