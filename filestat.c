#include <stdio.h>
#include <sys/stat.h>
#include <stdlib.h>


// types of file 
// typedef enum{
//     REGULAR_FILE = 0,
//     DIRECTORY,
//     SYMBOLIC_LINK
// } type_file;


// typedef struct{
//     char file_path[50];
//     type_file type_of_file;
//     int st_mode;
//     int last_time_modified;
// } stat;


int main(int argc, char*argv[])
{
    if(argc == 2)
    {
        printf("commnad with ./filestat <file_path> to read information about file");
        return 1;
    }

    struct stat sb;

    if(stat(argv[1], &sb) == -1)
    {
        perror("stat");
        return 2;
    }

    lstat(*argv, &sb);

    printf("file path: %s \n",argv[1]);

    if(S_ISREG(sb.st_mode))
    {
        printf("Regular File\n");
    }
    else if(S_ISDIR(sb.st_mode))
    {
        printf("Directory\n");
    }
    else if(S_ISLNK(sb.st_mode))
    {
        printf("Symbolic Link\n");
    }

    double size_of_link = sb.st_size;
    printf("size of file path: %f bytes\n", size_of_link);

}


