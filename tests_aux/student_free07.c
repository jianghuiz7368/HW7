#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *A = copy_matrix(2, 2, (int[]){1, 2, 3, 4});
    A->name = 'A';
    matrix_sf *B = copy_matrix(3, 3, (int[]){1,0,0,0,1,0,0,0,1});
    B->name = 'B';
    bst_sf *root = insert_bst_sf(A, NULL);
    root = insert_bst_sf(B, root);
    free_bst_sf(root);
    return 0;
}
