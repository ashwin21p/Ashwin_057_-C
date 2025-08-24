# include<stdio.h>
    int main()
     
{   
    float bytes,KB,MB,GB;
    printf("Enter the size in bytes\n");
    scanf("%f",&bytes);
    
    KB=bytes/1024;
    MB=KB/1024;     
    GB=MB/1024;
    printf("The size in KB is %f\n",KB);
    printf("The size in MB is %f\n",MB);
    printf("The size in GB is %f\n",GB);
    return 0;
}