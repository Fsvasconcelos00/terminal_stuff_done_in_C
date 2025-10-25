#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <unistd.h>

int main (int argc, char* argv[])
{
    const uint16_t total = 100;
    for(uint16_t i = 0; i <= total; i++)
    {
        printf("\r[");
        uint16_t percent = (i * 100) / total;
        for(uint16_t j = 0; j <= total; j++)
        {
            if(j < i)
            {
                printf("#");
            }
            else
            {
                printf(" ");
            }
        }
        printf("] %3d%%", percent);
        fflush(stdout);
        usleep(50000);
    }
    printf("\n");
}