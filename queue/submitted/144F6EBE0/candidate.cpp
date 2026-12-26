// PCRE 8.41 (BSD licence): the library's own text.
// iblis: lang:c
#include <ctype.h>
#include <limits.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <malloc.h>
typedef unsigned int sljit_u32;
typedef signed int sljit_s32;
static sljit_s32 cpu_has_cmov = -1;

// 0x0000000144F6EBE0
void get_cpu_features(void)
{
 sljit_u32 features;
 int CPUInfo[4];
 __cpuid(CPUInfo, 1);
 features = (sljit_u32)CPUInfo[3];
 cpu_has_cmov = (features >> 15) & 0x1;
}
