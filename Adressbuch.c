#include <stdio.h>
struct Contact
{
    char* firstname;
    char* lastname;
    char* email;
};

int menu(){
    int x;
    printf("Was wollen Sie heute tun? \n");
    printf("[1]Kontakt anlegen | [2]Kontakt bearbeiten | [3]Kontakt suchen | [4]Kontakte auflisten\n");
    scanf("%d", &x);
    if (x >= 1 && x <= 4)
        return x;
    else{
        printf("Ungültige Eingabe\n");
        return -1;
    }
}

void create(struct Contact* C){
    printf("[Vorname\n]");
    scanf("%s", &C->firstname);
    printf("[Nachname\n]");
    scanf("%s", &C->lastname);
    printf("[email-Adresse\n]");
    scanf("%s", &C->email);
}

// modify(){}

// search(){}

// list(){}

int main()
{
    struct Contact C[80];
    int index = 0;
    int option = menu();
    if (option == 1){
        create(&C[index]);
        index++;
    }
    // else if (option == 2)
    //     modify();
    // else if(option == 3)
    //     search();
    // else if (option == 4)
    //     list();
    // else 
    //     menu();
    printf("%s", C[index-1].firstname);
}