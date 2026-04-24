#include "unit_tests.h"

TestSuite(student_tests, .timeout=TEST_TIMEOUT);

/* ================================================
   add_mats_sf — 10 tests
   ================================================ */

Test(student_tests, student_add01, .description="Add two 1x1 matrices") {
    run_script_with_valgrind("tests.in/student_add01.txt");
    expect_outfile_matches("student_add01");
}

Test(student_tests, student_add02, .description="Add two 1x1 matrices with negatives") {
    run_script_with_valgrind("tests.in/student_add02.txt");
    expect_outfile_matches("student_add02");
}

Test(student_tests, student_add03, .description="Add two 2x2 matrices") {
    run_script_with_valgrind("tests.in/student_add03.txt");
    expect_outfile_matches("student_add03");
}

Test(student_tests, student_add04, .description="Add two all-negative matrices") {
    run_script_with_valgrind("tests.in/student_add04.txt");
    expect_outfile_matches("student_add04");
}

Test(student_tests, student_add05, .description="Add two 1x5 row vectors") {
    run_script_with_valgrind("tests.in/student_add05.txt");
    expect_outfile_matches("student_add05");
}

Test(student_tests, student_add06, .description="Add column vectors resulting in zeros") {
    run_script_with_valgrind("tests.in/student_add06.txt");
    expect_outfile_matches("student_add06");
}

Test(student_tests, student_add07, .description="Add two 3x3 matrices") {
    run_script_with_valgrind("tests.in/student_add07.txt");
    expect_outfile_matches("student_add07");
}

Test(student_tests, student_add08, .description="Add zero matrix to another matrix") {
    run_script_with_valgrind("tests.in/student_add08.txt");
    expect_outfile_matches("student_add08");
}

Test(student_tests, student_add09, .description="Add two 4x4 matrices") {
    run_script_with_valgrind("tests.in/student_add09.txt");
    expect_outfile_matches("student_add09");
}

Test(student_tests, student_add10, .description="Chain of three additions") {
    run_script_with_valgrind("tests.in/student_add10.txt");
    expect_outfile_matches("student_add10");
}

/* ================================================
   mult_mats_sf — 10 tests
   ================================================ */

Test(student_tests, student_mult01, .description="Multiply two 1x1 matrices") {
    run_script_with_valgrind("tests.in/student_mult01.txt");
    expect_outfile_matches("student_mult01");
}

Test(student_tests, student_mult02, .description="Multiply 2x2 by identity") {
    run_script_with_valgrind("tests.in/student_mult02.txt");
    expect_outfile_matches("student_mult02");
}

Test(student_tests, student_mult03, .description="Multiply 1x3 by 3x1 dot product") {
    run_script_with_valgrind("tests.in/student_mult03.txt");
    expect_outfile_matches("student_mult03");
}

Test(student_tests, student_mult04, .description="Multiply 3x1 by 1x3 outer product") {
    run_script_with_valgrind("tests.in/student_mult04.txt");
    expect_outfile_matches("student_mult04");
}

Test(student_tests, student_mult05, .description="Multiply 2x3 by 3x2") {
    run_script_with_valgrind("tests.in/student_mult05.txt");
    expect_outfile_matches("student_mult05");
}

Test(student_tests, student_mult06, .description="Multiply by zero matrix") {
    run_script_with_valgrind("tests.in/student_mult06.txt");
    expect_outfile_matches("student_mult06");
}

Test(student_tests, student_mult07, .description="Multiply matrices with negatives") {
    run_script_with_valgrind("tests.in/student_mult07.txt");
    expect_outfile_matches("student_mult07");
}

Test(student_tests, student_mult08, .description="Multiply by identity 3x3") {
    run_script_with_valgrind("tests.in/student_mult08.txt");
    expect_outfile_matches("student_mult08");
}

Test(student_tests, student_mult09, .description="Multiply 4x2 by 2x3") {
    run_script_with_valgrind("tests.in/student_mult09.txt");
    expect_outfile_matches("student_mult09");
}

Test(student_tests, student_mult10, .description="Chain multiplication A*B*C") {
    run_script_with_valgrind("tests.in/student_mult10.txt");
    expect_outfile_matches("student_mult10");
}

/* ================================================
   transpose_mat_sf — 10 tests
   ================================================ */

Test(student_tests, student_trans01, .description="Transpose 1x1 matrix") {
    run_script_with_valgrind("tests.in/student_trans01.txt");
    expect_outfile_matches("student_trans01");
}

Test(student_tests, student_trans02, .description="Transpose 1x3 to 3x1") {
    run_script_with_valgrind("tests.in/student_trans02.txt");
    expect_outfile_matches("student_trans02");
}

Test(student_tests, student_trans03, .description="Transpose 3x1 to 1x3") {
    run_script_with_valgrind("tests.in/student_trans03.txt");
    expect_outfile_matches("student_trans03");
}

Test(student_tests, student_trans04, .description="Transpose 2x3 to 3x2") {
    run_script_with_valgrind("tests.in/student_trans04.txt");
    expect_outfile_matches("student_trans04");
}

Test(student_tests, student_trans05, .description="Transpose symmetric 2x2 stays same") {
    run_script_with_valgrind("tests.in/student_trans05.txt");
    expect_outfile_matches("student_trans05");
}

Test(student_tests, student_trans06, .description="Transpose with negative values") {
    run_script_with_valgrind("tests.in/student_trans06.txt");
    expect_outfile_matches("student_trans06");
}

Test(student_tests, student_trans07, .description="Double transpose gives original") {
    run_script_with_valgrind("tests.in/student_trans07.txt");
    expect_outfile_matches("student_trans07");
}

Test(student_tests, student_trans08, .description="Transpose 4x1 to 1x4") {
    run_script_with_valgrind("tests.in/student_trans08.txt");
    expect_outfile_matches("student_trans08");
}

Test(student_tests, student_trans09, .description="Transpose 3x5 to 5x3") {
    run_script_with_valgrind("tests.in/student_trans09.txt");
    expect_outfile_matches("student_trans09");
}

Test(student_tests, student_trans10, .description="Transpose then multiply") {
    run_script_with_valgrind("tests.in/student_trans10.txt");
    expect_outfile_matches("student_trans10");
}

/* ================================================
   insert_bst_sf — 10 tests (valgrind-based)
   ================================================ */

Test(student_tests, student_insert01, .description="Insert single node into empty BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert01"));
}

Test(student_tests, student_insert02, .description="Insert smaller node goes left") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert02"));
}

Test(student_tests, student_insert03, .description="Insert larger node goes right") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert03"));
}

Test(student_tests, student_insert04, .description="Insert 3 nodes ACE inorder") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert04"));
}

Test(student_tests, student_insert05, .description="Insert 5 nodes check inorder") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert05"));
}

Test(student_tests, student_insert06, .description="Insert 6 nodes check inorder") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert06"));
}

Test(student_tests, student_insert07, .description="Insert single node has NULL children") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert07"));
}

Test(student_tests, student_insert08, .description="Insert reversed order still sorted") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert08"));
}

Test(student_tests, student_insert09, .description="Insert preserves mat pointer") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert09"));
}

Test(student_tests, student_insert10, .description="Insert 10 nodes check inorder") {
    expect_no_valgrind_errors(run_with_valgrind("student_insert10"));
}

/* ================================================
   find_bst_sf — 10 tests (valgrind-based)
   ================================================ */

Test(student_tests, student_find01, .description="Find in empty BST returns NULL") {
    expect_no_valgrind_errors(run_with_valgrind("student_find01"));
}

Test(student_tests, student_find02, .description="Find root node") {
    expect_no_valgrind_errors(run_with_valgrind("student_find02"));
}

Test(student_tests, student_find03, .description="Find left child") {
    expect_no_valgrind_errors(run_with_valgrind("student_find03"));
}

Test(student_tests, student_find04, .description="Find right child") {
    expect_no_valgrind_errors(run_with_valgrind("student_find04"));
}

Test(student_tests, student_find05, .description="Find non-existent node returns NULL") {
    expect_no_valgrind_errors(run_with_valgrind("student_find05"));
}

Test(student_tests, student_find06, .description="Find returns correct matrix pointer") {
    expect_no_valgrind_errors(run_with_valgrind("student_find06"));
}

Test(student_tests, student_find07, .description="Find deep node in BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_find07"));
}

Test(student_tests, student_find08, .description="Find multiple nodes successfully") {
    expect_no_valgrind_errors(run_with_valgrind("student_find08"));
}

Test(student_tests, student_find09, .description="Find returns NULL for missing letter") {
    expect_no_valgrind_errors(run_with_valgrind("student_find09"));
}

Test(student_tests, student_find10, .description="Found matrix has correct data") {
    expect_no_valgrind_errors(run_with_valgrind("student_find10"));
}

/* ================================================
   free_bst_sf — 10 tests (valgrind-based)
   ================================================ */

Test(student_tests, student_free01, .description="Free NULL BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_free01"));
}

Test(student_tests, student_free02, .description="Free single node BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_free02"));
}

Test(student_tests, student_free03, .description="Free BST with left and right children") {
    expect_no_valgrind_errors(run_with_valgrind("student_free03"));
}

Test(student_tests, student_free04, .description="Free BST with 5 nodes") {
    expect_no_valgrind_errors(run_with_valgrind("student_free04"));
}

Test(student_tests, student_free05, .description="Free left-heavy BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_free05"));
}

Test(student_tests, student_free06, .description="Free right-heavy BST") {
    expect_no_valgrind_errors(run_with_valgrind("student_free06"));
}

Test(student_tests, student_free07, .description="Free BST with real matrix values") {
    expect_no_valgrind_errors(run_with_valgrind("student_free07"));
}

Test(student_tests, student_free08, .description="Free BST built with insert_bst_sf") {
    expect_no_valgrind_errors(run_with_valgrind("student_free08"));
}

Test(student_tests, student_free09, .description="Free BST with 10 nodes") {
    expect_no_valgrind_errors(run_with_valgrind("student_free09"));
}

Test(student_tests, student_free10, .description="Free BST with matrices of different sizes") {
    expect_no_valgrind_errors(run_with_valgrind("student_free10"));
}

/* ================================================
   create_matrix_sf — 10 tests
   ================================================ */

Test(student_tests, student_create01, .description="Create 1x1 matrix") {
    run_script_with_valgrind("tests.in/student_create01.txt");
    expect_outfile_matches("student_create01");
}

Test(student_tests, student_create02, .description="Create 2x2 matrix") {
    run_script_with_valgrind("tests.in/student_create02.txt");
    expect_outfile_matches("student_create02");
}

Test(student_tests, student_create03, .description="Create matrix with negatives") {
    run_script_with_valgrind("tests.in/student_create03.txt");
    expect_outfile_matches("student_create03");
}

Test(student_tests, student_create04, .description="Create 1x5 row vector") {
    run_script_with_valgrind("tests.in/student_create04.txt");
    expect_outfile_matches("student_create04");
}

Test(student_tests, student_create05, .description="Create 5x1 column vector") {
    run_script_with_valgrind("tests.in/student_create05.txt");
    expect_outfile_matches("student_create05");
}

Test(student_tests, student_create06, .description="Create 3x3 matrix") {
    run_script_with_valgrind("tests.in/student_create06.txt");
    expect_outfile_matches("student_create06");
}

Test(student_tests, student_create07, .description="Create matrix with zero values") {
    run_script_with_valgrind("tests.in/student_create07.txt");
    expect_outfile_matches("student_create07");
}

Test(student_tests, student_create08, .description="Create 4x3 matrix check dimensions") {
    run_script_with_valgrind("tests.in/student_create08.txt");
    expect_outfile_matches("student_create08");
}

Test(student_tests, student_create09, .description="Create matrix with extra spaces") {
    run_script_with_valgrind("tests.in/student_create09.txt");
    expect_outfile_matches("student_create09");
}

Test(student_tests, student_create10, .description="Create large 5x5 matrix") {
    run_script_with_valgrind("tests.in/student_create10.txt");
    expect_outfile_matches("student_create10");
}

/* ================================================
   infix2postfix_sf — 10 tests (valgrind-based)
   ================================================ */

Test(student_tests, student_infix01, .description="Single matrix no operators") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix01"));
}

Test(student_tests, student_infix02, .description="Simple addition A+B") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix02"));
}

Test(student_tests, student_infix03, .description="Simple multiplication A*B") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix03"));
}

Test(student_tests, student_infix04, .description="Simple transpose A'") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix04"));
}

Test(student_tests, student_infix05, .description="Multiplication before addition") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix05"));
}

Test(student_tests, student_infix06, .description="Parentheses change order") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix06"));
}

Test(student_tests, student_infix07, .description="Transpose highest precedence") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix07"));
}

Test(student_tests, student_infix08, .description="Multiple transposes") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix08"));
}

Test(student_tests, student_infix09, .description="Nested parentheses") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix09"));
}

Test(student_tests, student_infix10, .description="Transpose after parentheses") {
    expect_no_valgrind_errors(run_with_valgrind("student_infix10"));
}

/* ================================================
   evaluate_expr_sf — 10 tests
   ================================================ */

Test(student_tests, student_eval01, .description="Evaluate single matrix") {
    run_script_with_valgrind("tests.in/student_eval01.txt");
    expect_outfile_matches("student_eval01");
}

Test(student_tests, student_eval02, .description="Evaluate A+B gives zero matrix") {
    run_script_with_valgrind("tests.in/student_eval02.txt");
    expect_outfile_matches("student_eval02");
}

Test(student_tests, student_eval03, .description="Evaluate A*B") {
    run_script_with_valgrind("tests.in/student_eval03.txt");
    expect_outfile_matches("student_eval03");
}

Test(student_tests, student_eval04, .description="Evaluate transpose A'") {
    run_script_with_valgrind("tests.in/student_eval04.txt");
    expect_outfile_matches("student_eval04");
}

Test(student_tests, student_eval05, .description="Evaluate identity times itself") {
    run_script_with_valgrind("tests.in/student_eval05.txt");
    expect_outfile_matches("student_eval05");
}

Test(student_tests, student_eval06, .description="Evaluate (A+B)*C") {
    run_script_with_valgrind("tests.in/student_eval06.txt");
    expect_outfile_matches("student_eval06");
}

Test(student_tests, student_eval07, .description="Evaluate double transpose A''") {
    run_script_with_valgrind("tests.in/student_eval07.txt");
    expect_outfile_matches("student_eval07");
}

Test(student_tests, student_eval08, .description="Evaluate (A+B)'") {
    run_script_with_valgrind("tests.in/student_eval08.txt");
    expect_outfile_matches("student_eval08");
}

Test(student_tests, student_eval09, .description="Evaluate A*B+C mixed") {
    run_script_with_valgrind("tests.in/student_eval09.txt");
    expect_outfile_matches("student_eval09");
}

Test(student_tests, student_eval10, .description="Evaluate zero matrix times anything") {
    run_script_with_valgrind("tests.in/student_eval10.txt");
    expect_outfile_matches("student_eval10");
}

/* ================================================
   execute_script_sf — 10 tests
   ================================================ */

Test(student_tests, student_exec01, .description="Script: single matrix definition") {
    run_script_with_valgrind("tests.in/student_exec01.txt");
    expect_outfile_matches("student_exec01");
}

Test(student_tests, student_exec02, .description="Script: two matrices added") {
    run_script_with_valgrind("tests.in/student_exec02.txt");
    expect_outfile_matches("student_exec02");
}

Test(student_tests, student_exec03, .description="Script: two matrices multiplied") {
    run_script_with_valgrind("tests.in/student_exec03.txt");
    expect_outfile_matches("student_exec03");
}

Test(student_tests, student_exec04, .description="Script: matrix transposed") {
    run_script_with_valgrind("tests.in/student_exec04.txt");
    expect_outfile_matches("student_exec04");
}

Test(student_tests, student_exec05, .description="Script: chain of additions") {
    run_script_with_valgrind("tests.in/student_exec05.txt");
    expect_outfile_matches("student_exec05");
}

Test(student_tests, student_exec06, .description="Script: chain of multiplications") {
    run_script_with_valgrind("tests.in/student_exec06.txt");
    expect_outfile_matches("student_exec06");
}

Test(student_tests, student_exec07, .description="Script: mixed add and multiply") {
    run_script_with_valgrind("tests.in/student_exec07.txt");
    expect_outfile_matches("student_exec07");
}

Test(student_tests, student_exec08, .description="Script: transpose then multiply") {
    run_script_with_valgrind("tests.in/student_exec08.txt");
    expect_outfile_matches("student_exec08");
}

Test(student_tests, student_exec09, .description="Script: expression with parentheses") {
    run_script_with_valgrind("tests.in/student_exec09.txt");
    expect_outfile_matches("student_exec09");
}

Test(student_tests, student_exec10, .description="Script: multiple operations combined") {
    run_script_with_valgrind("tests.in/student_exec10.txt");
    expect_outfile_matches("student_exec10");
}