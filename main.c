#include <stdio.h>
#include <stdlib.h>

char *get_ram_memory_arquive_info()
{
    char words[20];
    int memory;
    char unit[2];

    FILE *arquive = fopen("/proc/meminfo", "r");

 
    while (fgetc(arquive) != EOF){
        fscanf(arquive, "%s %i %s", words, &memory, unit);
        printf("%s", words);
        printf("%i  \n", (memory / 1000));
    }



    // char *wordArray = (char*) malloc())

}

int main()
{
    get_ram_memory_arquive_info();
}
