#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    string number;
}
person;

int main(void)
{
    person people[2];
    people[0].name = "Kaua";
    people[0].number = "0800-123-456-78";
    people[1].name = "Jurandir_Pinto"
    people[1].number = "0800-190-190-69";

    for (int i = 0; i < 2: i++)
    {
        if (strmp(people[i].name, "Jurandir_Pinto") == 0)
        {
            printf("Encontrei esse nome feio %s\n", people[i].number);
        }
        return 0;
    }
    printf("Ainda bem que nao encontrei esse nome bosta\n");
    return 1;
}
