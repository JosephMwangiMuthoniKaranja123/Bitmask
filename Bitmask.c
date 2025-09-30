#include <stdio.h>

#define Width_Validated        (1<<0)
#define Height_Validated       (1<<1)
#define Color_Validated        (1<<2)
#define Format_Validated       (1<<3)
#define Compression_validated  (1<<4)
#define Save_Validated         (1<<5)

int main(){
    unsigned char status=0;

    /*Turn on some flags using bitwise OR*/
    status |=Width_Validated;
    status |=Height_Validated;
    status |=Format_Validated;
    status |=Save_Validated;

    /*Turn off a flag using(AND+NOT)*/
    status &=~Save_Validated;

    /*Check the flags using AND*/
    printf("Width_Validated:%u'\n'", (status&Width_Validated)? 1:0);
     printf("Height_Validated:%u'\n'", (status&Height_Validated)? 1:0);
      printf("Format_Validated:%u'\n'", (status&Format_Validated)? 1:0);
       printf("Color_Validated:%u'\n'", (status&Color_Validated)? 1:0);
        printf("Save_Validated:%u'\n'", (status&Save_Validated)? 1:0);
         printf("Compression_Validated:%u'\n'", (status&Compression_validated)? 1:0);

         /*Final status value in binary*/
    printf("Final status byte:0x%02X",status);

    return 0;
}