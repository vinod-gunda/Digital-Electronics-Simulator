#include "digital.h"

void basic_operations()
{
	unsigned char a,b,res;
	int choice=0;
	do
	{
		choice=0;
		printf(MAGENTA"1. AND OPERATION\n2. OR OPERATION\n3. NAND OPERATION\n4. NOR OPERATION\n");
		printf("5. XOR OPERATION\n6. XNOR OPERATION\n7. COMPLIMENT\n8. EXIT BASIC OPERATIONS\n"RESET);
		printf("Enter the choice:");
		__fpurge(stdin);
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = a&b;
					printf(YELLOW"====== AND OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"===========================\n");
					break;
				}
			case 2:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = a|b;
					printf(YELLOW"====== OR OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"============================\n");
					break;
				}
			case 3:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = ~(a&b);
					printf(YELLOW"====== NAND OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"==========================\n");
					break;
				}
			case 4:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = ~(a|b);
					printf(YELLOW"====== NOR OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"=========================\n");
					break;
				}
			case 5:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = (a^b);
					printf(YELLOW"====== XOR OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"=========================\n");
					break;
				}
			case 6:
				{
					if(!validate_gate_inputs(&a,&b))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = ~(a^b);
					printf(YELLOW"====== XNOR OPREATION ======\n");
					print_ab(a,b);
                    printf("\n         Res = ");
                    print_bit1(res);
	                printf("\n"RESET);
					printf(YELLOW"==========================\n");
					break;
				}
			case 7:
				{
					printf("Enter the value of A:");
					scanf("%hhu",&a);
					if(!(a >=0 && a <=1))
					{
						printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
						return;
					}
					res = ~(a);
					printf(YELLOW"====== NOT OPREATION ======\n");
					printf(GREEN"          A = ");
					print_bit1(a);
					printf("\n         Res = ");
					print_bit1(res);
					printf("\n");
					printf(YELLOW"==========================\n");
					break;
				}
		}
	} while (choice != 8);
}


void add_sub_operations()
{
    un_c a,b;
    int choice = 0;
    do
    {
		choice = 0;
        printf(MAGENTA"1. HALF ADDER OPREATION\n2. FULL ADDER OPERATION\n3. HALF SUBTRACTOR\n");
        printf("4. FULL SUBTRACTOR OPERATION\n5. EXIT \n"RESET);
        printf("Enter the Choice:");
		__fpurge(stdin);
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                if(!validate_gate_inputs(&a,&b))
                {
                    printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
					return;
                }
                half_adder(a,b);
                break;
            }
            case 2:
            {
                if(!validate_gate_inputs(&a,&b))
                {
                    printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
					return;
                }
                full_adder(a,b);
                break;
            }
            case 3:
            {
                if(!validate_gate_inputs(&a,&b))
                {
                    printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
					return;
                }
                half_subtractor(a,b);
                break;
            }
            case 4:
            {
                if(!validate_gate_inputs(&a,&b))
                {
                    printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
					return;
                }
                full_subtractor(a,b);
                break;
            }
        }
    } while (choice != 5);  
}

void print_bits8(un_c num)
{
	for(int i=7;i>=0;i--)
        {
            if((num >> i) & 1)
            printf("1");
            else
            printf("0");
            if(i%4 == 0)
            printf(" ");
        }
}

void shift_operations()
{
    int choice;
    un_c un_num,un_res;
    do
    {
		choice = 0;
        printf(MAGENTA"1. LEFT SHIFT\n2. RIGHT SHIFT(unsigned)\n3. RIGHT SHIFT(signed)\n");
        printf("4. CIRCULAR LEFT SHIFT\n5. CIRCULAR RIGHT SHIFT\n6. EXIT\n"RESET);
        printf("Enter the Choice: ");
		__fpurge(stdin);
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                if(!validate_shift_inputs(&un_num))
                {
                    printf(RED"‼️ ‼️ Please enter the values between 0 - 255 ‼️ ‼️\n"RESET);
					return;
                }
                left_shift(un_num,un_res);
                break;
            }
			case 2:
			{
				if(!validate_shift_inputs(&un_num))
                {
                    printf(RED"‼️ ‼️ Please enter the values between 0 - 255 ‼️ ‼️\n"RESET);
					return;
                }
                right_shift_unsigned(un_num,un_res);
                break;
			}
			case 3:
			{
				int ch;
				printf("Enter the number:");
				scanf("%d",&ch);
				char ch1 = (char)ch;
				if(ch >= -128 && ch <= 127)
				{
					right_shift_signed(ch1,un_res);
                	break;
				}
				else
				{
					printf(RED"‼️ ‼️  Please enter the values between -128 - 127 ‼️ ‼️\n");
					break;
				}
			}
			case 4:
			{
				if(!validate_shift_inputs(&un_num))
                {
                    printf(RED"‼️ ‼️ Please enter the values between 0 - 255 ‼️ ‼️\n"RESET);
					return;
                }
                cir_left_shift(un_num,un_res);
                break;
			}
			case 5:
			{
				if(!validate_shift_inputs(&un_num))
                {
                    printf(RED"‼️ ‼️ Please enter the values between 0 - 255 ‼️ ‼️\n"RESET);
					return;
                }
                cir_right_shift(un_num,un_res);
                break;
			}
        }
    } while (choice !=6);
}


void mux_en_de_coder_operations()
{
	int choice;
	un_c *arr = malloc(2*sizeof(un_c));
	un_c *res = malloc(2*sizeof(un_c));
	do
	{
		choice =0;
		printf(MAGENTA"1. 2X4 DECODER\n2. 3X8 DECODER\n3. 4X2 ENCODER\n");
        printf("4. 8X3 ENCODER\n5. 4:1 MUX\n6. 8:1 MUX\n7. 1:4 DEMUX\n8. 1:8 DEMUX\n9. EXIT\n"RESET);
        printf("Enter the Choice: ");
		__fpurge(stdin);
        scanf("%d",&choice);
		switch (choice)
		{
		case 1:
		{
			arr = realloc(arr,(2*sizeof(un_c)+1));
			res = realloc(res,(4*sizeof(un_c)));
			printf("Enter the values of A,B in the format(01):");
			scanf("%s",arr);
			arr[2] = '\0';
			if(validate_comb_inputs(arr))
			return;
			decoder_2x4(arr,res);
			break;
		}
		case 2:
		{
			arr = realloc(arr,(3*sizeof(un_c)+1));
			res = realloc(res,(8*sizeof(un_c) ));
			printf("Enter the values of A,B,C in the format(000):");
			scanf("%s",arr);
			arr[3] = '\0';
			if(validate_comb_inputs(arr))
			return;
			decoder_3x8(arr,res);
			break;
		}
		case 3:
		{
			arr = realloc(arr,(4*sizeof(un_c)+1));
			res = realloc(res,(2*sizeof(un_c)));
			printf("Enter the values of y[0] - y[3] in the format(0100):");
			scanf("%s",arr);
			arr[4] = '\0';
			if(validate_encoder_inputs(arr,4))
			return;
			encoder_4X2(arr,res);
			break;
		}
		case 4:
		{
			arr = realloc(arr,(8*sizeof(un_c)+1));
			res = realloc(res,(3*sizeof(un_c)));
			printf("Enter the values of y[0] - y[7] in the format(01000000):");
			scanf("%s",arr);
			arr[8] = '\0';
			if(validate_encoder_inputs(arr,8))
			return;
			encoder_8X3(arr,res);
			break;
		}
		case 5:
		{
			arr = realloc(arr,(4*sizeof(un_c)+1));
			res = realloc(res,(2*sizeof(un_c)));
			printf("Enter the values of Data pins D[0] - D[3] in the format(0100):");
			scanf("%s",arr);
			arr[4] = '\0';
			if(validate_comb_inputs(arr))
			return;
			printf("Enter the Values of Selective pins S[1] - S[0] in the format(01):");
			scanf("%s",res);
			if(validate_sel_inputs(res,2))
			return;
			mux_4_1(arr,res);
			break;
		}
		case 6:
		{
			arr = realloc(arr,(8*sizeof(un_c)+1));
			res = realloc(res,(3*sizeof(un_c)));
			printf("Enter the values of Data pins D[0] - D[7] in the format(01000000):");
			scanf("%s",arr);
			arr[8] = '\0';
			if(validate_comb_inputs(arr))
			return;
			printf("Enter the Values of Selective pins S[2] - S[0] in the format(010):");
			scanf("%s",res);
			if(validate_sel_inputs(res,3))
			return;
			mux_8_1(arr,res);
			break;
		}
		case 7:
		{
			arr = realloc(arr,(2*sizeof(un_c)));
			res = realloc(res,(4*sizeof(un_c)));
			un_c data;
			printf("Enter the Value of Data pin (0/1):");
			scanf("%hhu",&data);
			if(!(data >=0 && data <=1))
			{
				printf(RED"‼️ ‼️ Please enter the Data value '0' or '1' only‼️ ‼️\n"RESET);
				return;
			}
			printf("Enter the Values of Selective pins S[1] - S[0] in the format(10):");
			scanf("%s",arr);
			if(validate_sel_inputs(arr,2))
			return;
			demux_1_4(data,arr,res);
			break;
		}
		case 8:
		{
			arr = realloc(arr,(3*sizeof(un_c)));
			res = realloc(res,(8*sizeof(un_c)));
			un_c data;
			printf("Enter the Value of Data pin (0/1):");
			scanf("%hhu",&data);
			if(!(data >=0 && data <=1))
			{
				printf(RED"‼️ ‼️ Please enter the Data value '0' or '1' only‼️ ‼️\n"RESET);
				return;
			}
			printf("Enter the Values of Selective pins S[2] - S[0] in the format(10):");
			scanf("%s",arr);
			if(validate_sel_inputs(arr,3))
			return;
			demux_1_8(data,arr,res);
			break;
		}	
		default:
			break;
		}		
	} while (choice != 9);
	
}

void flipflop_operations()
{
	un_c prev, res = 2;
	// printf("Enter the Value of Previous state:");
	// scanf("%hhu",&prev);
	int choice;
	do
	{
		choice =0;
		printf(MAGENTA"1. SR FLIP FLOP\n2. JK FLIP FLOP\n3. D FLIP FLOP\n4. T FLIP FLOP\n5. EXIT\n"RESET);
		printf("Enter the choice:");
		scanf("%d",&choice);
		switch (choice)
		{
		case 1:
		{
			printf("Enter the Value of Previous state:");
			scanf("%hhu",&prev);
			un_c S,R;
			sr_flipflop(prev,res,S,R);
			break;
		}
		case 2:
		{
			printf("Enter the Value of Previous state:");
			scanf("%hhu",&prev);
			un_c J,K;
			jk_flipflop(prev,res,J,K);
			break;
		}
		case 3:
		{
			printf("Enter the Value of Previous state:");
			scanf("%hhu",&prev);
			un_c D;
			d_flipflop(prev,res,D);
			break;
		}
		case 4:
		{
			printf("Enter the Value of Previous state:");
			scanf("%hhu",&prev);
			un_c T;
			t_flipflop(prev,res,T);
			break;
		}
		default:
			break;
		}
	} while (choice != 5);
	
}

