#include <stdio.h>
#include <time.h>
#include<stdlib.h>
#include<unistd.h>
void fill_time(char*,int);
void fill_date(char*);
void clear_screan();
int main()
{
    int format;
    char time[50],date[50];
    printf("Choose time Format : \n");
    printf("1. 24 Hours format\n");
    printf("2. 12 hours format (defoult)\n");
    printf("Make Your Choice(1/2): \n");
    scanf("%d",&format);
    while (1)
    {
     
        fill_time(time, format);
        fill_date(date);
        clear_screan();
           
            printf("Current Time: %s\n", time);
            printf("Date: %s\n",date);
        sleep(1);
    }
    
    return 0;
}
void clear_screan(){
    #ifdef _WIN32
     system ("cls");
    #else
     system("clear");
     #endif
}
void fill_date(char * bufer)
{
    time_t rawtime;
    struct tm *currenttime;
    
    time(&rawtime);
    currenttime = localtime(&rawtime);

    
    strftime(bufer, 100, "%A %B %d %Y", currenttime);

}

void fill_time(char * bufer,int format)
{
    time_t rawtime;
    struct tm *currenttime;
    
    time(&rawtime);
    currenttime = localtime(&rawtime);
if (format==1)
{
    
    strftime(bufer, 50, "%H:%M:%S %p", currenttime);
}
else{
strftime(bufer, 50, "%I:%M:%S %p", currenttime);
}

}