#include "digital.h"

int main()
{
    int choice1=0;
    do
    {  
        printf(MAGENTA"1. BASIC OPERATIONS\n2. ADDERS/SUBSTRACTOR OPERATIONS\n3. SHIFT OPREATIONS\n");
        printf("4. MUX/ENCODER/DECODER OPERATIONS\n5. FLIP FLOPS\n6. EXIT\n"RESET);
        printf("Enter the Choice:");
        __fpurge(stdin);
        scanf("%d",&choice1);
        switch(choice1)
        {
            case 1:
            {
                basic_operations();
                break;
            }
            case 2:
            {
                add_sub_operations();
                break;
            }
            case 3:
            {
                shift_operations();
                break;
            }
            case 4:
            {
                mux_en_de_coder_operations();
                break;
            }
            case 5:
            {
                flipflop_operations();
                break;
            }
            case 6  :
            {
                printf("....EXIT....\n");
                break;
            }

        }
    }while(choice1 != 6);
}