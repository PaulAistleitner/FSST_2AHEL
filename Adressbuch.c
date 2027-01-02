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
    printf("\n\nWas wollen Sie heute tun? \n");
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
    printf("[Vorname]\n");
    scanf("%s", C->firstname);
    printf("[Nachname]\n");
    scanf("%s", C->lastname);
    printf("[email-Adresse]\n");
    scanf("%s", C->email);
}

int search(struct Contact* C, int index){
    char email[20];
    printf("Email: \n");
    scanf("%s", &email);
    for (int i = 0; i < index; i++){
        if (strcmp(email, C[i].email) == 0){
            int index = i;
            printf("Contact:\n%s , %s , %s\n",C[index].firstname, C[index].lastname, C[index].email);
            return index;
        }
    }
        
    printf("Nicht Gefunden");
    return 0;

}

void modify(struct Contact* C, int index){
    int i = search(C, index);
    create(&C[i]);
}

void list(struct Contact* C, int index){
    for (int i = 0; i < index; i++){
        printf("Contact:\n%s , %s , %s\n",C[i].firstname, C[i].lastname, C[i].email);
    }
}

int main()
{
    struct Contact C[80];
    int index = 0;

    int option;
    do{
        option = menu();
        if (option == 1){
            create(&C[index]);
            index++;
        }
        else if (option == 2) // TODO modify Funktion
            modify(C, index);
        else if(option == 3)
            search(C, index);
        else if (option == 4)
            list(C, index);
        else        // TODO Bugfix
            continue;
    } while (option != 5);


    free(C->firstname);
    free(C->lastname);
    free(C->email);
}