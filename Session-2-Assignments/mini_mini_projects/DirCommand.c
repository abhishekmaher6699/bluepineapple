#include <stdio.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>
#include <conio.h>

void list_directory(const char *path, char type) {

    struct dirent *de;
    struct stat info;

    DIR *dr = opendir(path);
    if (dr == NULL) {
        printf("Could not open directory\n");
        return;
    }

    while ((de = readdir(dr)) != NULL) {
        if (stat(de->d_name, &info) == 0) {

            if (type == 'f' && S_ISDIR(info.st_mode)) {
                continue;
            } else if (type == 'd' && !S_ISDIR(info.st_mode)) {
                continue;
            }

            printf("\n%s | ", de->d_name);

            if (S_ISDIR(info.st_mode)) {
                printf("Directory | ");
            } else {
                printf("File | ");
            }

            printf("%lld bytes\n", (long long)info.st_size);
        }
    }
    closedir(dr);
}

void show_help() {
    printf("Available commands:\n");
    printf("-h - Show help\n");
    printf("-f - List only files in the current directory \n");
    printf("-d - List only directories in the current directory \n");
    printf("exit - Exit the program\n");
}

void read_command(char command[], char history[][100], int history_count, int size) {
    int index = 0;
    int key;
    int history_index = history_count;

    while (1) {

        key = _getch();

        if (key == 0 || key == 224) {

            key = _getch();

            if (key == 72 && history_index > 0) {
                history_index--;
                strcpy(command, history[history_index]);
                index = strlen(command);

                printf("\rEnter command: %-100s", command);
                printf("\rEnter command: %s", command);

            }
            
            else if (key == 80 && history_index < history_count) {
                history_index++;

                if (history_index == history_count) {
                    command[0] = '\0';
                } else {
                    strcpy(command, history[history_index]);
                }

                index = strlen(command);

                printf("\rEnter command: %-100s", command);
                printf("\rEnter command: %s", command);
                
            }
            continue;
        }

        if (key == 13) {
            command[index] = '\0';
            printf("\n");
            break;
        } 

        if (key == 8) {
            if (index > 0) {
                index--;
                printf("\b \b");
            }
            continue;
        } 

        if (index < size - 1) {
            command[index++] = key;
            putchar(key);
        }
    }
}


int main() {

    char history[10][100];
    int history_count = 0;

    while (1) {
        char command[100];


        printf("Enter command: ");
        read_command(command, history, history_count, sizeof(command));


        if (strcmp(command, "exit") == 0) {
            break;
        } 
        
        if (strlen(command) > 0 && history_count < 10) {
            strcpy(history[history_count++], command);
        }

        if (strcmp(command, "dir") == 0) {
            list_directory(".", '\0');
        } else if (strcmp(command, "dir -h") == 0) { 
            show_help();
        } else if (strcmp(command, "dir -f") == 0) {
            list_directory(".", 'f');
        } else if (strcmp(command, "dir -d") == 0) {
            list_directory(".", 'd');
        } else {
            printf("Unknown command: %s\n", command);
        }

    }
}