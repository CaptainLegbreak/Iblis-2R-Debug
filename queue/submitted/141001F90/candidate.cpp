// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141001F90;
struct Object_141001F90_1;
struct Object_141001F90_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_141001F90
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};

extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
void sub_000000014100C750(float, float, float, float, int, int);   // 0x000000014100C750

// 0x0000000141001F90
void sub_0000000141001F90(Object_141001F90* prc, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
#line 3681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT(prc->left <= prc->right);
#line 3682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT(prc->top <= prc->bottom);
    unsigned int nLocal1 = prc->right - prc->left;
    unsigned int nLocal2 = prc->bottom - prc->top;
    if (nLocal1 == 0)
        return;
    if (nLocal2 == 0)
        return;
    int nLocal3 = prc->left;
    int nLocal4 = nLocal3 + (nLocal1 >> 1);
    int nLocal5 = nLocal3 + nLocal1;
    int nLocal6 = prc->top;
    int nLocal7 = nLocal6 + (nLocal2 >> 1);
    int nLocal8 = nLocal6 + nLocal2;
    if (nLocal5 < 0 || nLocal3 > g_000000014A8ECFF0 || nLocal8 < 0 || nLocal6 > g_000000014A8ECFF4)
        return;
    Object_141001F90_1 tLocal9;
    tLocal9.n00 = nArg2;
    tLocal9.n01 = nArg3;
    tLocal9.n02 = nArg4;
    tLocal9.n03 = nArg5;
    sub_000000014100C750((float)nLocal4 + 0.5f, (float)nLocal6 + 0.5f, (float)nLocal5 + 0.5f, (float)nLocal7 + 0.5f, *(int*)&tLocal9, 3);
    sub_000000014100C750((float)nLocal5 + 0.5f, (float)nLocal7 + 0.5f, (float)nLocal4 + 0.5f, (float)nLocal8 + 0.5f, *(int*)&tLocal9, 3);
    sub_000000014100C750((float)nLocal4 + 0.5f, (float)nLocal8 + 0.5f, (float)nLocal3 + 0.5f, (float)nLocal7 + 0.5f, *(int*)&tLocal9, 3);
    sub_000000014100C750((float)nLocal3 + 0.5f, (float)nLocal7 + 0.5f, (float)nLocal4 + 0.5f, (float)nLocal6 + 0.5f, *(int*)&tLocal9, 3);
}
