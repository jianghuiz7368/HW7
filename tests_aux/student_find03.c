#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *M = malloc(sizeof(matrix_sf)); M->name = 'M';
    matrix_sf *A = malloc(sizeof(matrix_sf)); A->name = 'A';
    bst_sf *root = insert_bst_sf(M, NULL);
    root = insert_bst_sf(A, root);
    find_bst_sf('A', root);
    free_bst_sf(root);
    return 0;
}
