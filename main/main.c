#include <stdio.h>
#include <stdlib.h>
#include "array_func.h"
#include "str_change.h"
#include "func_pointers.h"
#include "different_functions.h"
#include "recur.h"
#include "defines.h"
#include "std_lib_object.h"
#include "structs.h"
#include "files.h"
#include "arg_parse.h"
#include "console-colors.h"
#include "bitwise.h"
#include "c_types.h"
#include "pthread_test.h"
#include "sockets.h"
#include "keywords.h"
#include "scope.h"
#include "oop.h"
#include "permut.h"
#include "sorts.h"
#include "maps.h"

static linked_list_t *head_list;

static int tab_test[FUNCTION_ARGUMENT] =
{
    1, 102, 3, 5, 78, 200, 56, 89, 99, 0

};


int main(int argc,char *argv[])
{
    int *tab;
    uint8_t i=0;
    int nr = (10, 20);
    int * new_tab = NULL;
    char a1, a2, a3;

    //to check variables alignement
    //and their address
    a1 = 1;
    a2 = 2;
    a3 = 3;

    parser_arguments(argc, argv);

    /*
    menu of tests*/

    char option[5];
    do
    {
        cc_fprintf(CC_FG_BLUE, stdout, "************************************************\n");
        printf("> a\\A arrays \n");
        printf("> b\\B bitwise \n");
        cc_fprintf(CC_FG_YELLOW, stdout, "> d\\D structs \n");
        cc_fprintf(CC_FG_GREEN, stdout, "> f\\F function pointers \n");
        printf("> g\\G files \n");
        cc_fprintf(CC_BG_GREEN, stdout, "> l\\L linked list\n");
        cc_fprintf(CC_FG_BLUE, stdout, "> k\\K keywords test\n");
        printf("> r\\R recursion \n");
        cc_fprintf(CC_BG_CYAN, stdout, "> t\\T types list \n");
        cc_fprintf(CC_FG_GRAY, stdout , "> p\\P pthreads \n");
        cc_fprintf(CC_FG_GREEN, stdout , "> o\\O socket server \n");
        cc_fprintf(CC_BG_CYAN, stdout, "> s\\S strings \n");
        cc_fprintf(CC_BG_MAGENTA, stdout , "> z\\Z scope tests \n");
        cc_fprintf(CC_BG_GREEN, stdout ,   "> n\\N OOP tests \n");
        printf("> 1\\1 permutation \n");
        cc_fprintf(CC_FG_GREEN, stdout , "> 2\\2 sorting \n");
        cc_fprintf(CC_FG_BLUE, stdout , "> 3\\3 maps \n");
        cc_fprintf(CC_BG_GRAY, stdout,   "> q\\Q EXIT \n");

        // option = getchar();
        scanf("%s", option);
        //there is still an enter pressed
        getchar();

        switch (option[0])
        {
        case 'q':
        case 'Q':
            /* code */
            break;
        case 's':
        case 'S':
            /*
            strings tests
            */
            string_different_tests();
            break;

        case 'a':
        case 'A':
            /*
            arrays tests
            */
            display_array(tab_test, FUNCTION_ARGUMENT);

            sandbox_char_array();

            check_possibility_of_not_defining_size();

            break;

        case 'b':
        case 'B':
            /*
            structs / unions
            */
            test_different_bitwise();
            break;
        case 'd':
        case 'D':
            /*
            structs / unions
            */
            struct_playground();
            break;
        case 'f':
        case 'F':
            /*
            function pointers
            */
            call_one_function_pointer(&sum_to_int, 3, 4);
            function_pointer_playground();
            break;
        case 'g':
        case 'G':    
            files_playground();
            break;

        case 'r':
        case 'R':    
            recursion_playground();
            break;
        case 'l':
        case 'L':
        

            linked_list_init(&head_list, 10);
            linked_list_add(head_list, 20);
            linked_list_add(head_list, 23);
            linked_list_add(head_list, 673);
            linked_list_add(head_list, 73);
            linked_list_lists(head_list);
            break;

        case 't':
        case 'T':
            show_all_defined_types(type_tosize);
            different_assignment();
            comparing_different_signess();
            break;
        case 'p':
        case 'P':
            pthread_test();
            break;
        case 'o':
        case 'O':
            run_server_socket();
            break;

        case 'k':
        case 'K':
            check_alignas();
            break;
        case 'z':
        case 'Z':
            scope_blocks();
            break;
        case 'n':
        case 'N':
            oop_simulation();
            break;
        case '1':
            permutation_test();
            break;
        case '2':
            sort_test();
            break;
        case '3':
            maps_playground();
            break;

        default:
            break;
        }


        /* code */
    } while (option[0] != 'q');
    


    linked_list_free(head_list);
/*
 *"---------------------------------------------------
 */

    return 0;
}

