#include <stdio.h>

int is_int(char* string){
    for (int i =0; string[i] != '\0'; i++){
        if (string[i] < '0' && string[i] > '9'){
            return 0;
        }
    }
    return 1;
}

int to_int(char* string){
    int zahl = 0;
    for (int i = 0; string[i] != '\0'; i++)
        zahl = zahl*10 + (string[i] - '0');
    return zahl;

}

int main(int argc, char* argv[])
{
    if (argc != 3){
        return -1;
    }

    int valid = 1;
    for (int i = 1; i < argc && valid; valid &= is_int(argv[i++]))
        ;

    if (!valid)
        return -1;
    int zahl1 = to_int(argv[1]);
    int zahl2 = to_int(argv[2]);

    printf("%d + %d = %d", zahl1, zahl2 , zahl1 + zahl2);
    return 0;
}