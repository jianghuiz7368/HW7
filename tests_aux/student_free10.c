#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *A = copy_matrix(1, 1, (int[]){1}); A->name = 'A';
    matrix_sf *B = copy_matrix(2, 3, (int[]){1,2,3,4,5,6}); B->name = 'B';
    matrix_sf *C = copy_matrix(4, 4, (int[]){1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1}); C->name = 'C';
    bst_sf *root = insert_bst_sf(B, NULL);
    root = insert_bst_sf(A, root);
    root = insert_bst_sf(C, root);
    free_bst_sf(root);
    return 0;
}
