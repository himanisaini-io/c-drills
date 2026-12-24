#include<stdio.h>
size_t my_strlen( const char *arr) ;
char* my_str_cpy(char *des , const char *srs) ; 

int main() {
    char arr[20] = "HELLO" ;
    char arr1[] = "Welcome" ;
    printf("%zu\n",my_strlen(arr)) ; 
    printf("%zu\n",my_strlen(arr1)) ;
    printf("%s\n", my_str_cpy(arr,arr1)) ;
   
    return 0 ; 
}
size_t my_strlen( const char *arr) {
    size_t count = 0 ; 
    for ( int i = 0 ; *(arr+i)!='\0';i++ ) {
        count ++ ; 

    }
    return count ;
}
char * my_str_cpy(char *des , const char *srs) {
    int count = 0 ; 
    for ( int i =0 ; *(srs+i)!='\0';i++ ) {
        des[i] = srs[i] ;
        count++ ; 
        
    }
    des[count]='\0' ; 
    return des ;      

}
