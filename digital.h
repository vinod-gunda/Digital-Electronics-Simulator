#ifndef header_h
#define header_h

#define RED         "\033[1;31m"
#define GREEN       "\033[1;32m"
#define YELLOW      "\033[1;33m"
#define BLUE        "\033[0;34m"
#define MAGENTA     "\033[0;35m"
#define CYAN        "\033[1;36m"
#define RESET       "\033[0m"


#include <stdio.h>
#include <stdio_ext.h>
#include<string.h>
#include<ctype.h>
#include <stdlib.h>
#include<stdio_ext.h>
typedef unsigned char un_c;

void basic_operations();
int validate_gate_inputs(unsigned char *A,unsigned char *B);
void print_bit1(unsigned char num);
void print_ab(unsigned char a,unsigned char b);


void add_sub_operations();
void half_adder(un_c a,un_c b);
void full_adder(un_c a,un_c b);
void half_subtractor(un_c a,un_c b);
void full_subtractor(un_c a,un_c b);


void shift_operations();
int validate_shift_inputs(un_c *num);
void left_shift(un_c num,un_c res);
void right_shift_unsigned(un_c num,un_c res);
void right_shift_signed(char num,char res);
void print_bits8(un_c num);
void cir_left_shift(un_c num,un_c res);
void cir_right_shift(un_c num,un_c res);

void mux_en_de_coder_operations();
int validate_comb_inputs(un_c *arr);
int validate_encoder_inputs(un_c *arr,int size);
int validate_sel_inputs(un_c *arr,int size);
void decoder_2x4(un_c *arr,un_c *res);
void decoder_3x8(un_c *arr,un_c *res);
void encoder_4X2(un_c *arr,un_c *res);
void encoder_8X3(un_c *arr,un_c *res);
void mux_4_1(un_c *arr,un_c *sel);
void mux_8_1(un_c *arr,un_c *sel);
void demux_1_4(un_c data,un_c *sel,un_c *res);
void demux_1_8(un_c data,un_c *sel,un_c *res);


void flipflop_operations();
int validate_flop_3inputs(un_c a,un_c b,un_c prev);
int validate_flop_2inputs(un_c a,un_c prev);
void jk_flipflop(un_c prev,un_c res,un_c J,un_c K);
void sr_flipflop(un_c prev,un_c res,un_c S,un_c R);
void d_flipflop(un_c prev,un_c res,un_c D);
void t_flipflop(un_c prev,un_c res,un_c T);


#endif