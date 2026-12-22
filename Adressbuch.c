#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct Contact
{
    char* firstname;
    char* lastname;
    char* email;
};

int menu(){
    int x;
    printf("Was wollen Sie heute tun? \n");
    printf("[1]Kontakt anlegen | [2]Kontakt bearbeiten | [3]Kontakt suchen | [4]Kontakte auflisten | [5]Beenden\n");
    scanf("%d", &x);
    if (x >= 1 && x <= 5)
        return x;
    else{
        printf("Ungültige Eingabe\n");
        return -1;
    }
}

void create(struct Contact* C){
    C->firstname = malloc(80);
    C->lastname = malloc(80);
    C->email = malloc(80);
    printf("[Vorname\n]");
    scanf("%s", C->firstname);
    printf("[Nachname\n]");
    scanf("%s", C->lastname);
    printf("[email-Adresse\n]");
    scanf("%s", C->email);
}

// modify(){}

void search(struct Contact* C){
    char email[20];
    printf("Email: \n");
    scanf("%s", &email);
    for (int i = 0; i < 80; i++)
        if (strcmp(email, C[i].email)){
            int index = i;
        printf("%s , %s , %s",C[index].firstname, C[index].lastname, C[index].email);
        }
    else
        printf("Nicht Gefunden");

}

// list(){}

int main()
{
    struct Contact C[80];
    int index = 0;
    // TODO do while
    int option = menu();
    if (option == 1){
        create(&C[index]);
        index++;
    }
    // else if (option == 2)
    //     modify();
    else if(option == 3)
        search(C);
    // else if (option == 4)
    //     list();
    // else 
    //     menu();
    printf("%s", C[index-1].firstname);

    free(C->firstname);
    free(C->lastname);
    free(C->email);
}