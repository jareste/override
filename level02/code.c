/* IT'S NOT OK!! just my idea of what's going on there */
int main()
{
    char username[100];
    char password[100];
    FILE* file = fopen("/home/users/level03/.pass", "r");
    if (file == NULL)
    {
        return 1;
    }

    char pwd[41];
    fread(pwd, 1, 40, file);
    pwd[strcspn(pwd, "\n")] = 0;
    fclose(file);

    fgets(username, sizeof(username), stdin);
    fgets(password, sizeof(password), stdin);
    username[strcspn(username, "\n")] = 0;
    password[strcspn(password, "\n")] = 0;

    if (strcmp(password, pwd) == 0)
    {
        system("/bin/sh");
        return 0;
    }
    else
    {
        printf(username);
        puts("does not have access!\n");
        return 1;
    }
}