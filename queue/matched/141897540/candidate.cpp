// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141897540;
struct Object_141897540_1;
struct Object_141897540_1
{
    char _unk0x00[0x718];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x2F];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                     // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                     // 0x7D8
};
struct Object_141897540
{
    char _unk0x00[0xA4];
    char cA4;                               // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
};

void* sub_000000014189CDC0(void*, int);   // 0x000000014189CDC0
void* sub_000000014189CEB0(void*, int);   // 0x000000014189CEB0
void* sub_000000014189CFA0(void*, int);   // 0x000000014189CFA0
void* sub_000000014189D110(void*, int);   // 0x000000014189D110
void* sub_000000014189D210(void*, int);   // 0x000000014189D210
void* sub_000000014189D310(void*, int);   // 0x000000014189D310
void* sub_000000014189D410(void*, int);   // 0x000000014189D410
void* sub_000000014189D510(void*, int);   // 0x000000014189D510
int sub_0000000141907110(void*, void*, int, int, void*);   // 0x0000000141907110
int sub_000000014190B4F0(void*, void*, int, int, void*);   // 0x000000014190B4F0
int sub_000000014190CC80(void*, void*, int, int, void*);   // 0x000000014190CC80
int sub_0000000141915B90(void*, void*, int, int, void*);   // 0x0000000141915B90
int sub_000000014191E580(void*, void*, int, int, void*);   // 0x000000014191E580
int sub_0000000141928BF0(void*, void*, int, int, void*);   // 0x0000000141928BF0
int sub_000000014192D890(void*, void*, int, int, void*);   // 0x000000014192D890
int sub_0000000141932C50(void*, void*, int, int, void*);   // 0x0000000141932C50

// 0x0000000141897540
void sub_0000000141897540(Object_141897540* pArg1, Object_141897540_1* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    switch (pArg1->cA4)
    {
    case 1:
        pLocal16 = &pArg2->n718;
        pLocal15 = sub_000000014189CDC0(pLocal16, pArg1->nA8);
        sub_0000000141907110(pLocal15, pArg1, nArg3, nArg4, pArg5);
        break;
    case 2:
        pLocal14 = &pArg2->n730;
        pLocal13 = sub_000000014189CEB0(pLocal14, pArg1->nA8);
        sub_000000014190B4F0(pLocal13, pArg1, nArg3, nArg4, pArg5);
        break;
    case 3:
        pLocal12 = &pArg2->n748;
        pLocal11 = sub_000000014189CFA0(pLocal12, pArg1->nA8);
        sub_000000014190CC80(pLocal11, pArg1, nArg3, nArg4, pArg5);
        break;
    case 4:
        break;
    case 5:
        pLocal10 = &pArg2->n778;
        pLocal9 = sub_000000014189D110(pLocal10, pArg1->nA8);
        sub_0000000141915B90(pLocal9, pArg1, nArg3, nArg4, pArg5);
        break;
    case 6:
        pLocal8 = &pArg2->n790;
        pLocal7 = sub_000000014189D210(pLocal8, pArg1->nA8);
        sub_000000014191E580(pLocal7, pArg1, nArg3, nArg4, pArg5);
        break;
    case 7:
        pLocal6 = &pArg2->n7A8;
        pLocal5 = sub_000000014189D310(pLocal6, pArg1->nA8);
        sub_0000000141928BF0(pLocal5, pArg1, nArg3, nArg4, pArg5);
        break;
    case 8:
        pLocal4 = &pArg2->n7C0;
        pLocal3 = sub_000000014189D410(pLocal4, pArg1->nA8);
        sub_000000014192D890(pLocal3, pArg1, nArg3, nArg4, pArg5);
        break;
    case 9:
        pLocal2 = &pArg2->n7D8;
        pLocal1 = sub_000000014189D510(pLocal2, pArg1->nA8);
        sub_0000000141932C50(pLocal1, pArg1, nArg3, nArg4, pArg5);
        break;
    default:
#line 825 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
    }
}
