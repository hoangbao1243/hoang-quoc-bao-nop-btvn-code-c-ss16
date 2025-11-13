#include <stdio.h>
#include <string.h>

int main (){
	
	char name[1000] ;
		printf(" nhap vao mot ky tu bat ky :");
		fgets( name, sizeof(name), stdin);
		printf(" ky tu vua nhap la : %s",name);
	
	
	int dodai = strlen(name) ;
		printf (" do dai cua chuoi do la : ");
		printf (" %d", dodai) ;
	
	
	
	
	return 0 ;
	}
