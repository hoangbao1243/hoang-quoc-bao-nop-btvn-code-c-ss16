#include <stdio.h>
#include <string.h>


int main (){
	
	
	char str[1000]     ;
		printf ("chuoi da khai bao : %s ", str) ;
		printf ("cac ky tu trong chuoi la :") ;
		
		for (int i = 0 ; i < strlen(str) ; i++){ printf ( "%c", str[i]);}
		printf("\n") ;
	
	
	
	
	
	return 0 ;
	}
