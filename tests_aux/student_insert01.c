#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *A = malloc(sizeof(matrix_sf));
    A->name = 'A';
    bst_sf *root = insert_bst_sf(A, NULL);
    free_bst_sf(root);
    return 0;
}
