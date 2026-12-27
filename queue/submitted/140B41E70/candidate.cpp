// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DrlgLevelStrc;
struct Object_140B41E70_1;
struct Object_140B41E70_2;
struct Object_140B41E70_3;
struct Object_140B41E70_4;
struct Object_140B41E70_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140B41E70_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140B41E70_2
{
    char _unk0x00[0x8];
    Object_140B41E70_3* p08;                // 0x08
};
struct Object_140B41E70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B41E70_2* p08;                // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x1B8];
    Object_140B41E70_4* p1D0;               // 0x1D0
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x48];
    Object_140B41E70_1* p48;                // 0x48
    char _unk0x50[0x8];
    unsigned int n58;                       // 0x58
    char _unk0x5C[0xC];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    int n88;                                // 0x88
};

void* sub_0000000140A2AAD0(void*, int);   // 0x0000000140A2AAD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B770(void*);   // 0x0000000140B4B770

// 0x0000000140B41E70
void* sub_0000000140B41E70(void* pArg1, Object_140B41E70_2* pArg2, void* pArg3, int nArg4, long long nArg5, void* pArg6, Object_140B41E70_4* pArg7)
{
    D2DrlgLevelStrc* pLocal1 = (D2DrlgLevelStrc*)sub_0000000140A2AAD0(pArg1, 2);
    pLocal1->n88 = nArg4;
    pLocal1->n58 |= nArg5;
    memcpy(&pLocal1->n68, pArg3, 16);
    Object_140B41E70_1* pLocal2 = pLocal1->p48;
    pLocal2->p08 = pArg2;
    pLocal2->n00 = pLocal2->p08->p08->n00;
    pLocal2->p10 = pArg6;
    pLocal2->p1D0 = pArg7;
    if (pArg7)
        pArg7->n0C |= 1;
    if (pLocal2->p08->p08->n08 == 0)
        pLocal1->n58 |= 0x800000;
    sub_0000000140A2B7F0(pArg1, pLocal1);
    void* pLocal3 = sub_0000000140B4B770(sub_0000000140A2E750());
    D2DrlgLevelStrc* pLocal4 = pLocal1;
    sub_0000000140B4B610(pLocal3, &pLocal4);
    return pLocal1;
}
