#ifndef DIFFERENT_FUNC_H
#define DIFFERENT_FUNC_H
/*
 * =====================================================================================
 *
 *       Filename:  different_functions.h
 *
 *    Description:  
 *
 *        Version:  1.0
 *        Created:  09/05/21 12:05:02
 *       Revision:  none
 *       Compiler:  gcc
 *
 *         Author:  YOUR NAME (), 
 *   Organization:  
 *
 * =====================================================================================
 */
#include <stdio.h>
#include <time.h>
#include <stdint.h>

extern void sum_to_int ( void *, void* );
extern void string_read_line(void * file_handler, void * return_str);
extern long int read_one_line_from_file(FILE * file_handler, char* line);

extern double time_measurement(void);

extern void argument_array(char * argv_parameter);
extern void argument_file_read_point(char * argv_parameter);
extern void argument_hashes(char * argv_parameter);
extern void argument_file_read(char * argv_parameter);
extern void argument_file_size(char *arg_text);
extern void different_assignment(void);
extern void comparing_different_signess(void);

extern void swap(void** a , void ** b);

void generic_swap(void *a, void *b, size_t size);
void show_char_array(int n, char** tab_s);

void show_base_array(int n, void* tab_s , size_t element_size, void (*print_type)(void * data));

uint32_t next_power_of_two(uint32_t n);
#endif
