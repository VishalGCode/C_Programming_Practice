#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
   char password[100];
   printf("Enter the password: ");
   scanf("%s", password);

   if(strlen(password) >= 8){
      printf("Password is strong.\n");
   } else {
      printf("WEAK! It should be at least 8 characters long.\n");
   }
   return 0;
}