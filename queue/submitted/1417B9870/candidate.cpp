// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1417B9870;
struct Object_1417B9870_1;
struct Object_1417B9870_1
{
    char _unk0x00[0x60];
};
struct Object_1417B9870
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    Object_1417B9870_1 t48;                 // 0x48
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0xB];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    unsigned char nFC;                      // 0xFC
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern unsigned char g_0000000145FE065E;   // 0x0000000145FE065E
extern char g_0000000145FE4500[];   // 0x0000000145FE4500
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141062FB0(void*, void*);   // 0x0000000141062FB0
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_00000001417B8F20(void*);   // 0x00000001417B8F20
void* sub_00000001417B9210(void*, unsigned char);   // 0x00000001417B9210
void* sub_00000001417B97F0(void*, void*);   // 0x00000001417B97F0

// 0x00000001417B9870
void* sub_00000001417B9870(Object_1417B9870* pArg1, void* pArg2, Object_1417B9870_1* pArg3, void* pArg4)
{
    sub_00000001417B97F0(pArg1, pArg4);
    pArg1->p00 = g_0000000145FE4500;
    void* pLocal1 = &pArg1->n38;
    sub_0000000141062FF0(pLocal1, pArg2);
    pArg1->t48 = *pArg3;
    pArg1->nA8 = sub_000000014066A710(g_0000000145C6B138);
    pArg1->nAC = -1;
    pArg1->nB0 = -1;
    void* pLocal2 = &pArg1->nB4;
    sub_00000001417B9210(pLocal2, g_0000000145FE065E);
    void* pLocal3 = &pArg1->nC0;
    sub_0000000141062FB0(pLocal3, nullptr);
    sub_00000001417B8F20(&pArg1->nD0);
    pArg1->nF8 = 0;
    __stosb((unsigned char*)(&pArg1->nFC), 0, 8);
    sub_0000000141066C60(pArg2);
    return pArg1;
}
