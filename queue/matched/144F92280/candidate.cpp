// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F920A0;
struct Object_144F920A0_1;
struct Object_144F92280;
struct Object_144F92280_1;
struct Object_144F92280_2;
struct compiler_common;
struct sljit_compiler;
struct Object_144F92280_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x5];
    unsigned char n06;                      // 0x06
};
struct Object_144F92280_1
{
    char _unk0x00[0x10];
    Object_144F92280* p10;                  // 0x10
};
struct Object_144F92280
{
    Object_144F92280* p00;                  // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_144F92280_2* p20;                // 0x20
};
struct compiler_common
{
    sljit_compiler* p00;                    // 0x00
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
    char _unk0x40[0x18];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    int n60;                                // 0x60
    char _unk0x64[0x94];
    Node_141267930* pF8;                    // 0xF8
    char _unk0x100[0x48];
    unsigned char n148;                     // 0x148
};

int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void* sub_0000000144F6A590(void*, int);   // 0x0000000144F6A590
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D580(void*, int, int, void*);   // 0x0000000144F6D580
int sub_0000000144F6DEB0(Compiler_141263C50*, int, long long, long long);   // 0x0000000144F6DEB0
void sub_0000000144F79550(void*, void*, void*);   // 0x0000000144F79550
// iblis: differs the function keeps 3 parameters
void sub_0000000144F79830(compiler_common*, int);   // 0x0000000144F79830
int sub_0000000144F798D0(void*, int);   // 0x0000000144F798D0
int sub_0000000144F920A0(Object_144F920A0*, Object_144F920A0_1*, unsigned long long*);   // 0x0000000144F920A0

// 0x0000000144F92280
void* compile_callout_matchingpath(compiler_common* pArg1, Object_144F92280_2* pArg2, Object_144F92280_1* pArg3)
{
    sljit_compiler* pLocal1 = pArg1->p00;
    Object_144F92280* pLocal2;
    do
    {
        pLocal2 = (Object_144F92280*)sub_0000000144F6A590(pLocal1, 40);
        if (sub_0000000144F6A540(pLocal1))
            return nullptr;
        memset(pLocal2, 0, 40);
        pLocal2->p00 = pArg3->p10;
        pLocal2->p20 = pArg2;
        pArg3->p10 = pLocal2;
    } while (0);
    sub_0000000144F79830(pArg1, 9);
    do
    {
    } while (0);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 142, pArg1->n60);
    sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 9, 0);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 4, 64, (unsigned long long)(unsigned int)pArg2->an00[1]);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 40, 3, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 142, pArg1->n3C);
    sub_0000000144F6BFC0(pLocal1, 32, 130, 8, 13, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 130, 16, 3, 0);
    if (pArg1->n58 != 0)
        sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 129, 48);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 56, 64, pArg2->an00[2] << 8 | pArg2->an00[3]);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 60, 64, pArg2->an00[4] << 8 | pArg2->an00[5]);
    sub_0000000144F6BFC0(pLocal1, 32, 130, 64, pArg1->n58 != 0 ? 3 : 64, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 142, 0, 2, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 2, 0, 2, 0);
    sub_0000000144F6DEB0((Compiler_141263C50*)pLocal1, 3, 0, pArg1->n3C);
    sub_0000000144F6D580(pLocal1, 29, 64, (void*)sub_0000000144F920A0);
    sub_0000000144F6BFC0(pLocal1, 38, 1, 0, 1, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 2, 0, 142, 0);
    sub_0000000144F798D0(pArg1, 9);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 0x2262, 0, 0, 1, 0, 64, 0);
    sub_0000000144F79550(pLocal1, &pLocal2->n18, sub_0000000144F6D1C0(pLocal1, 8));
    if (!pArg1->pF8)
        sub_0000000144F79550(pLocal1, &pArg1->n148, sub_0000000144F6D1C0(pLocal1, 1));
    else
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 1), pArg1->pF8);
    return &pArg2->n06;
}
