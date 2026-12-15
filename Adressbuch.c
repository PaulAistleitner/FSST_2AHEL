#include <stdio.h>
struct Contact
{
    char* firstname[80];
    char* lastname[80];
    char* email[80];
};

int menu(){
    int x;
    printf("Was wollen Sie heute tun? \n");
    printf("[1]Kontakt anlegen | [2]Kontakt bearbeiten | [3]Kontakt suchen | [4]Kontakte auflisten");
    scanf("%d", &x);
    if (x >= 1 && x <= 4)
        return x;
    else{
        printf("Ungültige Eingabe");
        return -1;
    }
}

void create(struct Contact){
    printf("[Vorname]");
    scanf("%s")
    printf("[Nachname]");
    printf("[email-Adresse]");
}

modify(){}

search(){}

list(){}

int main()
{
    struct Contact Contact;

    int option = menu();
    if (option == 1)
        create(Contact);
    else if (option == 2)
        modify();
    else if(option == 3)
        search();
    else if (option == 4)
        list();
    else 
        menu();


}