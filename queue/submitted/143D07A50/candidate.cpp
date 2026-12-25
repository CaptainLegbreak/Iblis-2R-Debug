// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140385960;
struct Object_143D07A50;
struct Object_143D07A50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    unsigned char nE9;                      // 0xE9
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_0000000143C7B3A0(void*, void*);   // 0x0000000143C7B3A0
void* sub_0000000143D071C0(void*);   // 0x0000000143D071C0

// 0x0000000143D07A50
void* sub_0000000143D07A50(Object_143D07A50* pArg1, int nArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    pArg1->n00 = nArg2;
    sub_0000000140385960((Object_140385960*)(&pArg1->n08));
    void* pLocal1 = &pArg1->n38;
    sub_0000000143C7B3A0(pLocal1, pArg6);
    sub_0000000143D071C0(&pArg1->n78);
    void* pLocal2 = &pArg1->nB8;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    sub_00000001403D4130(&pArg1->nE0);
    pArg1->nE8 = nArg4;
    pArg1->nE9 = nArg5;
    if (nArg2 != 13)
    {
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\StreamEvent.cpp"
        D2_ASSERT(false);
        pArg1->n00 = 0;
    }
    return pArg1;
}
