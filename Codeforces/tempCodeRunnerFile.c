#include<stdio.h>
#include<string.h>
int main()
{
    char s[20];
    printf("Are you friend of Mahfuz?\n");
    scanf("%s",s);
    if(strcmp(s, "yes") == 0 || strcmp(s, "YES") == 0 || strcmp(s, "Yes") == 0){
        printf("Do you care about him?\n");
        char t[20];
        scanf("%s",t);
        if(strcmp(t, "yes") == 0 || strcmp(t, "YES") == 0 || strcmp(t, "Yes") == 0){
            printf("CONGRATULATIONS!\nYou love him!\n");
        }
        else{
                printf("Oishi is a buri bedi\n");
            }
    }
    else{
                printf("Oishi is a buri bedi\n");
            }
    return 0;
}