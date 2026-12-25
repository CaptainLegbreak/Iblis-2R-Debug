// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436A9DF0)(int, int);
typedef void (*Fn_1436A9DF0_1)(void*);
struct Object_1436A9DF0;
struct Object_1436A9DF0_1;
struct Object_1436A9DF0_2;
struct Object_1436A9DF0_3;
struct Object_1436A9DF0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1436A9DF0_2
{
    char _unk0x00[0x110];
};
struct Object_1436A9DF0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1436A9DF0
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
    char _unk0xD0[0xA26];
    unsigned char nAF6;                     // 0xAF6
};

extern Fn_1436A9DF0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436A9DF0 g_0000000149ADA090;   // 0x0000000149ADA090
void* sub_00000001436A8CD0(void*, void*, void*, void*);   // 0x00000001436A8CD0
void* sub_00000001436A96A0(void*);   // 0x00000001436A96A0
int sub_00000001436AA890(unsigned char*, int, unsigned char*, void*);   // 0x00000001436AA890
int sub_00000001436AABF0(void*, void*);   // 0x00000001436AABF0

// 0x00000001436A9DF0
void* sub_00000001436A9DF0(Object_1436A9DF0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1;
    if (pArg1->nAF6 && (nLocal1 = sub_00000001436AABF0(pArg1, &pArg2)) != 0)
        return nullptr;
    Object_1436A9DF0_1* pLocal2 = (Object_1436A9DF0_1*)g_0000000149ADA090(1, 24);
    if (!pLocal2)
        return nullptr;
    Object_1436A9DF0_2 tLocal3;
    sub_00000001436AA890((unsigned char*)pArg3, nArg4, (unsigned char*)(&tLocal3), (void*)262);
    Object_1436A9DF0_3* pLocal4 = (Object_1436A9DF0_3*)strlen((const char*)(&tLocal3));
    pLocal2->n10 = 1;
    pLocal2->p00 = pArg2;
    sub_00000001436A96A0(&pLocal2->p08);
    if (!pLocal2->p08)
        pLocal2->p08 = (void*)1;
    Object_1436A9DF0_1* pLocal5 = (Object_1436A9DF0_1*)sub_00000001436A8CD0(pArg1->pC8, &tLocal3, &pLocal4->n01, pLocal2);
    if (!pLocal5)
    {
        gpfn_00000001418A86E8(pLocal2);
        return nullptr;
    }
    pLocal2 = pLocal5;
    ++pLocal2->n10;
    return pLocal2;
}
