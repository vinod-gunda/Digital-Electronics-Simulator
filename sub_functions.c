#include "digital.h"

int validate_gate_inputs(unsigned char *A,unsigned char *B)
{
	printf("Enter the value of A:");
	scanf("%hhu",A);
	printf("Enter the value of B:");
	scanf("%hhu",B);
	if((*A >=0 && *A <=1 ) && (*B >=0 && *B <=1 ) )
		return 1;
	else 
		return 0;
}
void print_bit1(unsigned char num)
{
	if(num&1)
		printf("1");
	else
		printf("0");
}

void print_ab(unsigned char a,unsigned char b)
{
	printf(GREEN"          A = ");
	print_bit1(a);
	printf("\n          B = ");
	print_bit1(b);
}

void half_adder(un_c a,un_c b)
{
    un_c sum,carry;
    sum = ((~a&b) | (a&(~b)));
    carry = a&b;
    printf(YELLOW"== HALF ADDER OPERATION ==\n");
    print_ab(a,b);
    printf("\n         Sum = ");
    print_bit1(sum);
    printf("\n        Carry = ");
    print_bit1(carry);
    printf("\n");
    printf(YELLOW"==========================\n");
}

void full_adder(un_c a,un_c b)
{
    un_c Cin,sum,Cout;
    printf("Enter the value of Cin:");
    scanf("%hhu",&Cin);
    if(!(Cin >=0 && Cin <=1))
	{
		printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
	}
    sum = a^b^Cin;
    Cout = ((a&b) | (a&Cin) | (b&Cin));
    printf(YELLOW"== FULL ADDER OPERATION ==\n");
    print_ab(a,b);
    printf("\n         Cin = ");
    print_bit1(Cin);
    printf("\n         Sum = ");
    print_bit1(sum);
    printf("\n         Cout = ");
    print_bit1(Cout);
    printf("\n");
    printf(YELLOW"==========================\n");
}
void half_subtractor(un_c a,un_c b)
{
    un_c diff,borrow;
    diff = ((~a&b) | (a&(~b)));
    borrow = ((~a)&b);
    printf(YELLOW"== HALF SUBTRACTOR OPERATION ==\n");
    print_ab(a,b);
    printf("\n         Diff = ");
    print_bit1(diff);
    printf("\n        Borrow = ");
    print_bit1(borrow);
    printf("\n");
    printf(YELLOW"===============================\n");
}

void full_subtractor(un_c a,un_c b)
{
    un_c Bin,diff,Bout;
    printf("Enter the value of Cin:");
    scanf("%hhu",&Bin);
    if(!(Bin >=0 && Bin <=1))
	{
		printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
	}
    diff = a^b^Bin;
    Bout = (((~a)&b) | ((~a)&Bin) | (b&Bin));
    printf(YELLOW"== FULL SUBTRACTOR OPERATION ==\n");
    print_ab(a,b);
    printf("\n         Bin = ");
    print_bit1(Bin);
    printf("\n         Diff = ");
    print_bit1(diff);
    printf("\n         Bout = ");
    print_bit1(Bout);
    printf("\n");
    printf(YELLOW"===============================\n");
}


int validate_shift_inputs(un_c *num)
{
    printf("Enter the Number:");
    int num1;
    scanf("%d",&num1);
    *num = (unsigned char)num1;
    if(num1 >= 0 && num1 <=255)
    {
        return 1;
    }
    else 
    return 0;
}

void left_shift(un_c num,un_c res)
{
    int shift;
    printf("Enter the number of Shifts:");
    scanf("%d",&shift);
    res = num << shift;
    printf(YELLOW"=========== LEFT SHIFT ===========\n"RESET);
    printf(GREEN"          %hhu << %d is %hhu\n    ",num,shift,res);
    print_bits8(num);
	printf(" << %d = ",shift);
	print_bits8(res);
	printf("\n"RESET);
    printf(YELLOW"==================================\n"RESET);
}

void right_shift_unsigned(un_c num,un_c res)
{
    int shift;
    printf("Enter the number of Shifts:");
    scanf("%d",&shift);
    res = num >> shift;
    printf(YELLOW"====== RIGHT SHIFT UNSIGNED ======\n"RESET);
    printf(GREEN"          %hhu >> %d is %hhu\n    ",num,shift,res);
    print_bits8(num);
	printf(" >> %d = ",shift);
	print_bits8(res);
	printf("\n"RESET);
    printf(YELLOW"==================================\n"RESET);
}

void right_shift_signed(char num,char res)
{
    int shift;
    printf("Enter the number of Shifts:");
    scanf("%d",&shift);
    res = num >> shift;
    printf(YELLOW"====== RIGHT SHIFT UNSIGNED ======\n"RESET);
    printf(GREEN"          %hhd >> %d is %hhd\n    ",num,shift,res);
    print_bits8(num);
	printf(" >> %d = ",shift);
	print_bits8(res);
	printf("\n"RESET);
    printf(YELLOW"==================================\n"RESET);
}

void cir_right_shift(un_c num,un_c res)
{
    int shift;
    un_c num1 = num;
    printf("Enter the number of Shifts:");
    scanf("%d",&shift);
    res = (num & ((1<<shift)-1));
    // Now we are shifting the number to right n times.
    num = num >> shift;
    // Now sending these 3 bits to MSB side By lift shift.
    res = res << (7-shift+1);
    // Now merging those num and res to get final answer.
    num = num | res;
    printf(YELLOW"========= CIR RIGHT SHIFT ========\n"RESET);
    printf(GREEN"          %hhu >> %d is %hhu\n    ",num1,shift,num);
    print_bits8(num1);
	printf(" >> %d = ",shift);
	print_bits8(num);
	printf("\n"RESET);
    printf(YELLOW"==================================\n"RESET);
}

void cir_left_shift(un_c num,un_c res)
{
    int shift;
    un_c num1 = num;
    printf("Enter the number of Shifts:");
    scanf("%d",&shift);
    res= num & (((1<<shift)-1) <<(7-shift+1));
    // Shifting those 3 to LSB.
    res = res >> (7-shift+1);
    // Now number is shiting 3 times.
    num=num << shift;
    // Now replancing that LBS 3 bits of number with result bits.
    res = num | res;
    printf(YELLOW"========= CIR LEFT SHIFT =========\n"RESET);
    printf(GREEN"          %hhu >> %d is %hhu\n    ",num1,shift,res);
    print_bits8(num1);
	printf(" >> %d = ",shift);
	print_bits8(res);
	printf("\n"RESET);
    printf(YELLOW"==================================\n"RESET);
}

int validate_comb_inputs(un_c *arr)
{
    for(int i = 0;arr[i];i++)
    {
        if(arr[i] != '0' && arr[i] != '1')
        {
            printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
            return 1;
        }
    }
    return 0;
}

void decoder_2x4(un_c *arr,un_c *res)
{
    un_c A = arr[0] - '0';
    un_c B = arr[1] - '0'; 
    if(!((A >= 0 && A <= 1)  && (B >= 0 && B <= 1)))
    {
        printf(RED"Invalid Values of A & B\n"RESET);
        return;
    }
    res[0] = '0' + (!A & !B) ;
    res[1] = '0' + (!A & B) ;
    res[2] = '0' + (A & !B);
    res[3] = '0' + (A & B);
    printf(YELLOW"=================== 2X4 DECODER ==================\n"RESET);
    printf("              Consider Enable is 1\n");
    printf(CYAN"                  A = %hhu   B = %hhu\n"GREEN,A,B);
    for(int i=3; i>=0;i--)
    {
        printf("y[%d] = %c      ",i,res[i]);
    }
    printf("\n"RESET);
    printf(YELLOW"==================================================\n"RESET);
}


void decoder_3x8(un_c *arr,un_c *res)
{
    un_c A = arr[0] - '0';
    un_c B = arr[1] - '0'; 
    un_c C = arr[2] - '0';
    if(!((A >= 0 && A <= 1)  && (B >= 0 && B <= 1) && (C >= 0 && C <= 1)))
    {
        printf(RED"Invalid Values of A & B & C\n"RESET);
        return;
    }
    res[0] = '0' + (!A & !B & !C);
    res[1] = '0' + (!A & !B & C) ;
    res[2] = '0' + (!A & B & !C);
    res[3] = '0' + (!A & B & C);
    res[4] = '0' + (A & !B & !C);
    res[5] = '0' + (A & !B & C) ;
    res[6] = '0' + (A & B & !C);
    res[7] = '0' + (A & B & C);
    printf(YELLOW"=================== 3X8 DECODER ==================\n"RESET);
    printf("              Consider Enable is 1\n");
    printf(CYAN"             A = %hhu   B = %hhu   C = %hhu\n"GREEN,A,B,C);
    for(int i=7; i>=0;i--)
    {
        printf("y[%d] = %c      ",i,res[i]);
        if(i==4)
        printf("\n");
    }
    printf("\n"RESET);
    printf(YELLOW"==================================================\n"RESET);
}

int validate_encoder_inputs(un_c *arr,int size)
{
    int count=0; 
    for(int i = 0;arr[i];i++)
    {
        if((arr[i] != '0' && arr[i] != '1') || strlen(arr) != size)
        {
            printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
            return 1;
        }
        if(arr[i] == '1')
        count++;
    }
    if(count != 1)
    {
        printf(RED"‼️ ‼️ Input should contain atleast one 1 and atmost only one 1 ‼️ ‼️\n"RESET);
        return 1;
    }
    return 0;
}


void encoder_4X2(un_c *arr,un_c *res)
{
    un_c y0 = arr[0] - '0';
    un_c y1 = arr[1] - '0'; 
    un_c y2 = arr[2] - '0';
    un_c y3 = arr[3] - '0';
    res[0] = '0' + (y2 | y3);
    res[1] = '0' +  (y1 | y3);
    printf(YELLOW"=================== 4X2 ENCODER ==================\n"RESET);
    printf("               Consider Enable is 1\n");
    for(int i=0;i<4;i++)
    {
        printf(CYAN"y[%d]= %c       ",i,arr[i]);
    }
    printf("\n                "GREEN);
    for(int i=0; i<2;i++)
    {
        printf("%c = %c      ",i+'A',res[i]);
    }
    printf("\n"RESET);
    printf(YELLOW"==================================================\n"RESET);
}

void encoder_8X3(un_c *arr,un_c *res)
{
    un_c y0 = arr[0] - '0';
    un_c y1 = arr[1] - '0'; 
    un_c y2 = arr[2] - '0';
    un_c y3 = arr[3] - '0';
    un_c y4 = arr[4] - '0';
    un_c y5 = arr[5] - '0'; 
    un_c y6 = arr[6] - '0';
    un_c y7 = arr[7] - '0';
    res[0] = '0' + (y4 | y5 | y6 | y7);
    res[1] = '0' + (y2 | y3 | y6 | y7);
    res[2] = '0' + (y1 | y3 | y5 | y7);
    printf(YELLOW"=================== 8X3 ENCODER ==================\n"RESET);
    printf("               Consider Enable is 1\n");
    for(int i=0;i<8;i++)
    {
        printf(CYAN"y[%d]= %c       ",i,arr[i]);
        if(i==3)
        printf("\n");
    }
    printf("\n             "GREEN);
    for(int i=0; i<3;i++)
    {
        printf("%c = %c      ",i+'A',res[i]);
    }
    printf("\n"RESET);
    printf(YELLOW"==================================================\n"RESET);
}

int validate_sel_inputs(un_c *arr,int size)
{
    for(int i = 0;i<size;i++)
    {
        if(arr[i] != '0' && arr[i] != '1')
        {
            printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
            return 1;
        }
    }
    return 0;
}

void mux_4_1(un_c *arr,un_c *sel)
{
    un_c s0 = sel[1] - '0';
    un_c s1 = sel[0] - '0';
    un_c d0 = arr[0] - '0';
    un_c d1 = arr[1] - '0'; 
    un_c d2 = arr[2] - '0';
    un_c d3 = arr[3] - '0';
    un_c res = '0' + ((!s1 & !s0 & d0) | (!s1 & s0 & d1) | (s1 & !s0 & d2) | (s1 & s0 & d3));
    printf(YELLOW"===================== 4:1 MUX ====================\n"RESET);
    printf("               Consider Enable is 1\n");
    for(int i=0;i<4;i++)
    {
        printf(CYAN"d[%d]= %c       ",i,arr[i]);
    }
    printf("\n              ");
    for(int i=0;i<2;i++)
    {
        printf("s[%d]= %c       ",i,sel[i]);
    }
    printf("\n");
    printf(GREEN"                     Result = %c\n",res);
    printf(YELLOW"==================================================\n"RESET);
}

void mux_8_1(un_c *arr,un_c *sel)
{
    un_c s0 = sel[2] - '0';
    un_c s1 = sel[1] - '0';
    un_c s2 = sel[0] - '0';
    un_c d0 = arr[0] - '0';
    un_c d1 = arr[1] - '0'; 
    un_c d2 = arr[2] - '0';
    un_c d3 = arr[3] - '0';
    un_c d4 = arr[4] - '0';
    un_c d5 = arr[5] - '0'; 
    un_c d6 = arr[6] - '0';
    un_c d7 = arr[7] - '0';
    un_c res = '0' + ((!s2 & !s1 & !s0 &d0) | (!s2 & !s1 & s0 &d1) | (!s2 & s1 & !s0 &d2) 
                        |(!s2 & s1 & s0 &d3) | (s2 & !s1 & !s0 &d4) |(s2 & !s1 & s0 &d5) |
                            (s2 & s1 & !s0 &d6) |(s2 & s1 & s0 &d7) );
    printf(YELLOW"===================== 8:1 MUX ====================\n"RESET);
    printf("               Consider Enable is 1\n");
    for(int i=0;i<8;i++)
    {
        printf(CYAN"d[%d]= %c       ",i,arr[i]);
        if(i==3)
        printf("\n");
    }
    printf("\n\n        ");
    for(int i=0;i<3;i++)
    {
        printf("s[%d]= %c       ",i,sel[i]);
    }
    printf("\n");
    printf(GREEN"                     Result = %c\n",res);
    printf(YELLOW"==================================================\n"RESET);
}

void demux_1_4(un_c data,un_c *sel,un_c *res)
{
    un_c s0 = sel[1] - '0';
    un_c s1 = sel[0] - '0';
    res[0] = '0' + (!s0& !s1 & data);
    res[1] = '0' + (!s0 & s1 & data);
    res[2] = '0' + (s0 & !s1 & data);
    res[3] = '0' + (s0 & s1& data);
    printf(YELLOW"==================== 1:4 DEMUX ===================\n"RESET);
    printf("               Consider Enable is 1\n");
    printf(CYAN"                    Data = %hhu",data);
    printf("\n              ");
    for(int i=0; i<2;i++)
    {
        printf("s[%d]= %c       ",i,sel[i]);
    }
    printf("\n\n"GREEN);
    for(int i=0;i<4;i++)
    {
        printf("Y[%d]= %c       ",i,res[i]);
    }
    printf("\n");
    printf(YELLOW"==================================================\n"RESET); 
}

void demux_1_8(un_c data,un_c *sel,un_c *res)
{
    un_c s0 = sel[2] - '0';
    un_c s1 = sel[1] - '0';
    un_c s2 = sel[0] - '0';
    res[0] = '0' + (!s0 & !s1 & !s2 & data);
    res[1] = '0' + (!s0 & !s1 & s2 & data);
    res[2] = '0' + (!s0 & s1 & !s2 & data);
    res[3] = '0' + (!s0 & s1& s2 & data);
    res[4] = '0' + (s0 & !s1 & !s2 & data);
    res[5] = '0' + (s0 & !s1 & s2 & data);
    res[6] = '0' + (s0 & s1 & !s2 & data);
    res[7] = '0' + (s0 & s1& s2 & data);
    printf(YELLOW"==================== 1:8 DEMUX ===================\n"RESET);
    printf("               Consider Enable is 1\n");
    printf(CYAN"                    Data = %hhu",data);
    printf("\n        ");
    for(int i=0; i<3;i++)
    {
        printf("s[%d]= %c       ",i,sel[i]);
    }
    printf("\n\n"GREEN);
    for(int i=0;i<8;i++)
    {
        printf("Y[%d]= %c       ",i,res[i]);
        if(i==3)
        printf("\n");
    }
    printf("\n");
    printf(YELLOW"==================================================\n"RESET); 
}

void sr_flipflop(un_c prev,un_c res,un_c S,un_c R)
{
    printf("Enter the value of S pin:");
    scanf("%hhu",&S);
    printf("Enter the value of R pin:");
    scanf("%hhu",&R);
    if(!validate_flop_3inputs(S,R,prev))
    {
        printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
    }
    res = S | (prev & !R);
    printf(YELLOW"============ SR FLIP FLOP ===========\n"RESET);
    printf(CYAN"prev = %hhu        S = %hhu        R = %hhu\n",prev,S,R);
    if (S==1 && R == 1)
    {
        printf(GREEN"           Res = Invalid\n");
    }
    else
    printf(GREEN"               Res = %hhu\n",res);
    printf(YELLOW"=====================================\n"RESET); 
}

void jk_flipflop(un_c prev,un_c res,un_c J,un_c K)
{
    printf("Enter the value of J pin:");
    scanf("%hhu",&J);
    printf("Enter the value of K pin:");
    scanf("%hhu",&K);
    if(!validate_flop_3inputs(J,K,prev))
    {
        printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
    }
    res = (!prev & J) | (prev & !K);
    printf(YELLOW"============ JK FLIP FLOP ===========\n"RESET);
    printf(CYAN"prev = %hhu        J = %hhu        K = %hhu\n",prev,J,K);
    printf(GREEN"               Res = %hhu\n",res);
    printf(YELLOW"=====================================\n"RESET); 
}


void d_flipflop(un_c prev,un_c res,un_c D)
{
    printf("Enter the value of D pin:");
    scanf("%hhu",&D);
    if(!validate_flop_2inputs(D,prev))
    {
        printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
    }
    res = D;
    printf(YELLOW"============ D FLIP FLOP ===========\n"RESET);
    printf(CYAN"      prev = %hhu         D = %hhu\n",prev,D);
    printf(GREEN"               Res = %hhu\n",res);
    printf(YELLOW"====================================\n"RESET); 
}
void t_flipflop(un_c prev,un_c res,un_c T)
{
    printf("Enter the value of T pin:");
    scanf("%hhu",&T);
    if(!validate_flop_2inputs(T,prev))
    {
        printf(RED"‼️ ‼️ Please enter the values '0' or '1' only‼️ ‼️\n"RESET);
		return;
    }
    res = T ^ prev;
    printf(YELLOW"============ T FLIP FLOP ===========\n"RESET);
    printf(CYAN"      prev = %hhu         T = %hhu\n",prev,T);
    printf(GREEN"               Res = %hhu\n",res);
    printf(YELLOW"====================================\n"RESET); 
}

int validate_flop_3inputs(un_c a,un_c b,un_c prev)
{
    if((a >=0 && a <=1 ) && (b >=0 && b <=1 ) && (prev >=0 && prev <=1))
		return 1;
	else 
		return 0;
}
int validate_flop_2inputs(un_c a,un_c prev)
{
    if((a >=0 && a <=1 ) && (prev >=0 && prev <=1))
		return 1;
	else 
		return 0;
}