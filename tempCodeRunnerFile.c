#include<stdio.h> 
#include<string.h>

int main() {

    char name[] = "He llowor ld" ;
    char pass[100] ;
    int a = 0 ;
    for ( int i = 0 ; name[i]!='\0'; i++ ) {
        if ( name[i]==' ') {
            continue ;
        }else{
            pass[a] = name[i] ;
            a++ ;
            
        }
    }
    pass[a] = '\0' ;
    puts(pass) ;
   
    return 0 ; 

}

