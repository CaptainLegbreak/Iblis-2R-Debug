// iblis: lang:c
// vp9/encoder/vp9_encodeframe.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>

typedef uint8_t BLOCK_SIZE;
typedef struct {
  int64_t sum_square_error;
  int64_t sum_error;
  int log2_count;
  int variance;
} var;
typedef struct {
  var none;
  var horz[2];
  var vert[2];
} partition_variance;
typedef struct {
  partition_variance *part_variances;
  var *split[4];
} variance_node;
void tree_to_node(void *data, BLOCK_SIZE bsize, variance_node *node);   // 0x00000001444B03B0
// iblis: differs this is the library's own prototype
void sum_2_variances(const var *a, const var *b, var *r);   // 0x00000001444B06C0
// iblis: differs this is the library's own prototype

// 0x00000001444B0760
void fill_variance_tree(void *data, BLOCK_SIZE bsize) {
  variance_node node;
  memset(&node, 0, sizeof(node));
  tree_to_node(data, bsize, &node);
  sum_2_variances(node.split[0], node.split[1], &node.part_variances->horz[0]);
  sum_2_variances(node.split[2], node.split[3], &node.part_variances->horz[1]);
  sum_2_variances(node.split[0], node.split[2], &node.part_variances->vert[0]);
  sum_2_variances(node.split[1], node.split[3], &node.part_variances->vert[1]);
  sum_2_variances(&node.part_variances->vert[0], &node.part_variances->vert[1],
                  &node.part_variances->none);
}
