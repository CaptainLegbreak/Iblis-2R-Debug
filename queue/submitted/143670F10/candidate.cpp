// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143670F10;
struct Object_143670F10_1;
struct Object_143670F10_2;
struct Object_143670F10_3;
struct Object_143670F10_4;
struct Object_143670F10_4
{
    char _unk0x00[0x2F8];
    int n2F8;                               // 0x2F8
    char _unk0x2FC[0xC];
    int n308;                               // 0x308
    char _unk0x30C[0x7D9];
    unsigned char nAE5;                     // 0xAE5
};
struct Object_143670F10_3
{
    char _unk0x00[0x50];
    Object_143670F10_4* p50;                // 0x50
};
struct Object_143670F10_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};
struct Object_143670F10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_143670F10_1* p08;                // 0x08
    Object_143670F10_1* p10;                // 0x10
    char _unk0x18[0xB0];
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    Object_143670F10* pD8;                  // 0xD8
    char _unk0xE0[0x8];
    Object_143670F10_2* pE8;                // 0xE8
    char _unk0xF0[0xF8];
    unsigned char* p1E8;                    // 0x1E8
    char _unk0x1F0[0x108];
    int n2F8;                               // 0x2F8
    char _unk0x2FC[0xC];
    int n308;                               // 0x308
    char _unk0x30C[0x7D9];
    unsigned char nAE5;                     // 0xAE5
    char _unk0xAE6[0x1DA];
    Object_143670F10_3* pCC0;               // 0xCC0
    char _unk0xCC8[0x18];
    int nCE0;                               // 0xCE0
    char _unk0xCE4[0x1CC];
    unsigned char nEB0;                     // 0xEB0
};
struct Object_143670F10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_143670F10_1* p08;                // 0x08
    Object_143670F10_1* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x60];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x67];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x77];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x29];
    unsigned char n18A;                     // 0x18A
};

void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
void sub_0000000143672860(void*);   // 0x0000000143672860
void sub_0000000143673D40(void*, int);   // 0x0000000143673D40
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void sub_00000001436A8790(void*, void*);   // 0x00000001436A8790

// 0x0000000143670F10
int sub_0000000143670F10(Object_143670F10* pArg1, Object_143670F10_1* pArg2)
{
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
        return 1;
    if (!pArg2 || pArg2->n00 != 0xC0DEDBAD)
        return 2;
    if (pArg2->pD8)
        return 7;
    if (pArg1->n18A)
        return 8;
    sub_00000001436A8790(&pArg2->nEB0, nullptr);
    if (pArg2->p1E8)
        pArg2->p1E8[0] = 0;
    sub_0000000143673D40(pArg2, 0);
    if (!pArg2->pC8 || pArg2->nD0 == 0)
    {
        pArg2->pC8 = &pArg1->n80;
        pArg2->nD0 = 1;
    }
    if (pArg2->pE8 && pArg2->pE8->n04 & 0x20)
        pArg2->pCC0 = (Object_143670F10_3*)(&pArg2->pE8->n28);
    else
        pArg2->pCC0 = (Object_143670F10_3*)(&pArg1->nE8);
    pArg2->nCE0 = -1;
    pArg2->p08 = nullptr;
    if (pArg1->p08)
    {
        Object_143670F10_1* pLocal1 = pArg1->p10;
        pLocal1->p08 = pArg2;
        pArg2->p10 = pLocal1;
        pArg1->p10 = pArg2;
    }
    else
    {
        pArg2->p10 = nullptr;
        pArg1->p08 = pArg2;
        pArg1->p10 = pArg2;
    }
    pArg2->pD8 = pArg1;
    sub_00000001436724A0(pArg2, nullptr, 8);
    ++pArg1->n18;
    ++pArg1->n1C;
    memset(&pArg1->n160, 0, 16);
    if (pArg2->pE8)
        sub_00000001436A2080(pArg2, 5, 2);
    pArg2->pCC0->p50->n2F8 = pArg2->n2F8;
    pArg2->pCC0->p50->n308 = pArg2->n308;
    pArg2->pCC0->p50->nAE5 = pArg2->nAE5;
    if (pArg2->pE8)
        sub_00000001436A2110(pArg2, 5);
    sub_0000000143672860(pArg1);
    return 0;
}
