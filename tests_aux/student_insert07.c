#include "unit_tests.h"
#include "hw7.h"
int main() {
    matrix_sf *K = malloc(sizeof(matrix_sf)); K->name = 'K';
    bst_sf *root = insert_bst_sf(K, NULL);
    free_bst_sf(root);
    return 0;
}
