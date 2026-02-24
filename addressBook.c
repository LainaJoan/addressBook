//PREPROCESSOR DIRECTIVES
#include<stdio.h>
  struct Contact{
    char Name[50];
    char Phone[20];
    char Address [60];
    char Notes [100];
    char Email [30];
  };
//MAIN ENTRY POINT
  int main(){
    struct Contact c1;
 //GETS NAME
    printf("Enter your name: ");
    fgets(c1.Name, sizeof(c1.Name),stdin);
    
//PHONE
    printf("Enter your Phone: ");
    fgets(c1.Phone, sizeof(c1.Phone),stdin);
//ADDRESS
    printf("Enter your address: ");
    fgets(c1.Address, sizeof(c1.Address),stdin);
//NOTES
    printf("Notes: ");
    fgets(c1.Notes, sizeof(c1.Notes),stdin);
//EMAIL
     printf("Enter your Email: ");
     fgets(c1.Email, sizeof(c1.Email),stdin);

     printf("%s", c1.Name);
     printf("%s", c1.Address);
     printf("%s", c1.Phone);
     printf("%s", c1.Notes);
     printf("%s", c1.Email);
    return 0;
}