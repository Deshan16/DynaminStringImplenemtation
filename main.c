#include <stdio.h>
#include "string/dynstr.h"

// int main(void) {
//     String name = create_string("Dehan");
//     String name2 = create_string(" Anjana");
//     String name3 = create_string("Jayasooriya");
//
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     name = append_string_to_string(name, name2);
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     name = append_cstr_to_string(name, ". Welcome");
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     name = append_char_to_string(name, '!');
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     name = insert_char_to_string(name, 's', 2);
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     // name = insert_string_to_string(name, name3, 13);
//     // name = insert_char_to_string(name, ' ', 13);
//
//     name = insert_cstr_to_string(name, " Jayasooriya", 13);
//     printf("%s\n", name);
//     printf("%zu\n", get_string_length(name));
//
//     free_string(name);
//     free_string(name2);
//     free_string(name3);
//     return 0;
// }

int main() {
    // String x1 = create_string("Deshan");
    String x2 = create_string("Anjana");
    String x3 = copy_string(x2);
    // String x3 = create_string("Deshan");
    // String x4 = create_string("Desan");

    // printf("%d\n", is_equal_string_string(x1, x2));
    // printf("%d\n", is_equal_string_string(x1, x3));
    // printf("%d\n", is_equal_string_string(x1, x4));
    // printf("%d\n", is_equal_string_cstr(x1, "Deshan"));

    // printf("%d\n", lfind(x2, 'a') == INVALID_POSITION);
    // printf("%zu\n", lfind(x2, 'a'));
    // printf("%d\n", rfind(x2, 'a') == INVALID_POSITION);
    // printf("%zu\n", rfind(x2, 'a'));
    // printf("%d\n", lfind(x2, 'e') == INVALID_POSITION);
    // printf("%d\n", rfind(x2, 'e') == INVALID_POSITION);

    // printf("%zu\n", get_string_length(x2));
    // // x2 = revers_string(x2);
    // char x = pop_char(x2);
    // printf("%c\n", x);
    // printf("%s\n", x2);
    // printf("%zu\n", get_string_length(x2));

    printf("%zu\n", get_string_length(x2));
    String x = pop_string(x2, 3);
    printf("%s\n", x);
    printf("%zu\n", get_string_length(x2));
    printf("%s\n", x2);
    printf("%s", x3);
    //
    // free_string(x1);
    free_string(x2);
    free_string(x3);
    // free_string(x4);
    return 0;
}

