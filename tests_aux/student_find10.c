#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *A = copy_matrix(1, 3, (int[]){7, 8, 9});
    A->name = 'A';
    bst_sf *root = insert_bst_sf(A, NULL);
    find_bst_sf('A', root);
    free_bst_sf(root);
    return 0;
}
