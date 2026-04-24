#include "hw7.h"

bst_sf* insert_bst_sf(matrix_sf *mat, bst_sf *root) {
    //spot found
    if(root == NULL){
        bst_sf *new_node = malloc(sizeof(bst_sf));
        if(new_node == NULL){ 
            return NULL;
        }

        new_node -> mat =mat; //point node to matrix
        new_node -> left_child = NULL;
        new_node -> right_child = NULL;
        return new_node;
    }
    //comparison

    if(mat->name < root ->mat->name) {
        root->left_child = insert_bst_sf(mat, root->left_child);
    }
    else if(mat->name > root->mat->name) {
        root->right_child = insert_bst_sf(mat, root->right_child);
    }
    return root;
}

matrix_sf* find_bst_sf(char name, bst_sf *root) {
    if(root == NULL)
        return NULL;
    if(name == root->mat->name)
    return root->mat;

    if(name < root->mat->name)
        return find_bst_sf(name,root->left_child);
    else
        return find_bst_sf(name,root->right_child);

}

void free_bst_sf(bst_sf *root) {
    if(root == NULL) return;

    free_bst_sf(root->left_child);
    free_bst_sf(root->right_child);

    free(root->mat);
    free(root);
}

matrix_sf* add_mats_sf(const matrix_sf *mat1, const matrix_sf *mat2) {
    
    // if(mat1 == NULL || mat2 == NULL){
    //     return NULL;
    // }
    // if (mat1 -> num_rows != mat2->num_rows || mat1 -> num_cols != mat2 ->num_cols) {
    //     return NULL;
    // }
    unsigned int num_elements = mat1->num_rows * mat1->num_cols;
    size_t total_size = sizeof(matrix_sf) + (num_elements*sizeof(int));

    matrix_sf *res = malloc(total_size);
    if(res == NULL) return NULL;

    res -> num_rows = mat1 -> num_rows;
    res -> num_cols = mat1 -> num_cols;
    res -> name = '?';

    for(int i = 0; i < num_elements; i++){
        res -> values[i] = mat1->values[i] + mat2 -> values[i];
    }
    return res;        
}


matrix_sf* mult_mats_sf(const matrix_sf *mat1, const matrix_sf *mat2) {
    unsigned int rows1 = mat1->num_rows;
    unsigned int cols1= mat1->num_cols;
    unsigned int cols2 = mat2->num_cols;

    matrix_sf *res = malloc(sizeof(matrix_sf) + (rows1 * cols2 * sizeof(int)));

    if(res == NULL) return NULL;

    res->num_rows = rows1;
    res->num_cols = cols2;
    res->name = '?';

    for(unsigned int i = 0; i < rows1; i++){
        for(unsigned int j = 0; j < cols2; j++){
            int product = 0;
            for(unsigned int k = 0; k < cols1; k++){
                // A[i][k] * B[k][j]
                int val1 = mat1->values[i*cols1+k];
                int val2 = mat2->values[k*cols2+j];
                product += val1 * val2;
            }
            res->values[i*cols2+j] = product;
        }
    }
    return res;
}

matrix_sf* transpose_mat_sf(const matrix_sf *mat) {
    if(mat == NULL) return NULL;

    unsigned int rows = mat->num_rows;
    unsigned int cols = mat->num_cols;
    unsigned int totElem = rows*cols;

    matrix_sf *result = malloc(sizeof(matrix_sf) + (totElem*sizeof(int)));
    if(result == NULL) return NULL;
    result->num_rows = cols;
    result->num_cols = rows;
    result->name= '?';

    for(unsigned int r = 0; r<rows; r++){
        for(unsigned int c = 0; c<cols; c++){
            int oldIndex = r*cols+c;
            int resIndex = c*rows + r;

            result->values[resIndex] = mat->values[oldIndex];
        }
    }
    return result;
}

matrix_sf* create_matrix_sf(char name, const char *expr) {
    unsigned int num_rows, num_cols;
    sscanf(expr, "%u %u", &num_rows, &num_cols);

    matrix_sf *mat = malloc(sizeof(matrix_sf) + num_rows * num_cols * sizeof(int));
    if(mat == NULL){
        return NULL;
    }
    mat->name = name;
    mat->num_rows = num_rows;
    mat->num_cols = num_cols;

    const char *ptr = strchr(expr, '[');
    ptr++;

    unsigned int total = num_rows * num_cols;

    for(unsigned int i = 0; i < total; i++){
        while(*ptr == ' ' || *ptr == ';'){
            ptr++;
        }

        int val;
        int chars_read;
        sscanf(ptr, "%d%n", &val, &chars_read);

        mat->values[i] = val;
        ptr += chars_read;
    }
    return mat;
}

char* infix2postfix_sf(char *infix) {
    if(infix == NULL) return NULL;
    int length = strlen(infix);
    char *output = malloc(length * 2 + 2);
    int outIndex = 0;

    char stack[100];
    int top = -1;

    for(int i = 0; i < length; i++) {
        char c = infix[i];

        if(c==' ') continue;

        if(c >= 'A' && c <= 'Z'){
            output[outIndex++] = c;
        }
        //open paren to push to stack
        else if(c == '(') {
            stack[++top] = c;
        }
        //pop until close paren
        else if(c == ')'){
            while(top >= 0 && stack[top] != '('){
                output[outIndex++] = stack[top--];
            }
            top--; //pop the '('
        }
        else if(c == '\''){
            while(top>= 0 && stack[top] == '\''){
                output[outIndex++] = stack[top--];
            }
            stack[++top] = c;
        }
        else if(c == '*'){
            while(top >= 0 && stack[top] != '(' && (stack[top] == '\'' || stack[top] == '*')){
                output[outIndex++] = stack[top--];
            }
            stack[++top]= c;
        }
        else if(c == '+') {
            while(top >= 0 && stack[top] != '(' && stack[top] != '+'){
                output[outIndex++] = stack[top--];
            }
            while(top >= 0 && stack[top] == '+'){
                output[outIndex++] = stack[top--];
            }
            stack[++top] = c;
        }
    }
    while(top >= 0) {
        output[outIndex++] = stack[top--];
    }

    output[outIndex]='\0';

    return output;
}

matrix_sf* evaluate_expr_sf(char name, char *expr, bst_sf *root) {
    char *postfix = infix2postfix_sf(expr);
    if(postfix == NULL) return NULL;

    matrix_sf *stack[100];
    int top = -1;

    for(int i = 0; postfix[i] != '\0'; i++){
        char c = postfix[i];

        if(c>= 'A' && c <= 'Z'){
            stack[++top] = find_bst_sf(c, root);
        }
        else if(c == '\''){
            matrix_sf *mat = stack[top--];
            matrix_sf *result = transpose_mat_sf(mat);

            if(!isalpha(mat->name)){
                free(mat);
            }
            stack[++top] = result;
        }
        else if(c == '*') {
            matrix_sf *mat2 = stack[top--];
            matrix_sf *mat1 = stack[top--];
            matrix_sf *result = mult_mats_sf(mat1, mat2);

            if(!isalpha(mat1->name)){
                free(mat1);
            }
            if(!isalpha(mat2->name)){
                free(mat2);
            }
            stack[++top] = result;

        }
        else if(c == '+'){
            matrix_sf *mat2 = stack[top--];
            matrix_sf *mat1 = stack[top--];
            matrix_sf *result = add_mats_sf(mat1, mat2);

            if(!isalpha(mat1->name)) free(mat1);
            if(!isalpha(mat2->name)) free(mat2);

            stack[++top] = result;
        }
    }
    matrix_sf *final = stack[top--];
    final->name = name;

    free(postfix);
    return final;
}

matrix_sf *execute_script_sf(char *filename) {
    FILE *file = fopen(filename, "r");
    if(file == NULL) return NULL;

    char *line = NULL;
    size_t max_line_size = MAX_LINE_LEN;

    bst_sf *root = NULL;
    matrix_sf *last = NULL;

    // First pass: count lines
    int total_lines = 0;
    while(getline(&line, &max_line_size, file) != -1) {
        total_lines++;
    }
    free(line);
    line = NULL;
    fseek(file, 0, SEEK_SET);

    // Second pass: process lines
    int current_line = 0;
    while(getline(&line, &max_line_size, file) != -1) {
        current_line++;
        char name;
        int offset;
        sscanf(line, " %c %*c %n", &name, &offset);
        char *expr = line + offset;

        if(strchr(expr, '[') != NULL) {
            last = create_matrix_sf(name, expr);
        } else {
            last = evaluate_expr_sf(name, expr, root);
        }

        // Insert into BST unless it's the last line (which we return)
        if(current_line < total_lines) {
            root = insert_bst_sf(last, root);
        }
    }

    free(line);
    fclose(file);
    free_bst_sf(root);

    return last;
}
// This is a utility function used during testing. Feel free to adapt the code to implement some of
// the assignment. Feel equally free to ignore it.
matrix_sf *copy_matrix(unsigned int num_rows, unsigned int num_cols, int values[]) {
    matrix_sf *m = malloc(sizeof(matrix_sf)+num_rows*num_cols*sizeof(int));
    m->name = '?';
    m->num_rows = num_rows;
    m->num_cols = num_cols;
    memcpy(m->values, values, num_rows*num_cols*sizeof(int));
    return m;
}
// Don't touch this function. It's used by the testing framework.
// It's been left here in case it helps you debug and test your code.
void print_matrix_sf(matrix_sf *mat) {
    assert(mat != NULL);
    assert(mat->num_rows <= 1000);
    assert(mat->num_cols <= 1000);
    printf("%d %d ", mat->num_rows, mat->num_cols);
    for (unsigned int i = 0; i < mat->num_rows*mat->num_cols; i++) {
        printf("%d", mat->values[i]);
        if (i < mat->num_rows*mat->num_cols-1)
            printf(" ");
    }
    printf("\n");
}
