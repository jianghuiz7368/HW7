#include "unit_tests.h"
#include "hw7.h"
int main() {
    char names[] = "HABETZ";
    bst_sf *root = NULL;
    for (int i = 0; i < 6; i++) {
        matrix_sf *m = malloc(sizeof(matrix_sf));
        m->name = names[i];
        root = insert_bst_sf(m, root);
    }
    find_bst_sf('H', root);
    find_bst_sf('A', root);
    find_bst_sf('B', root);
    free_bst_sf(root);
    return 0;
}
