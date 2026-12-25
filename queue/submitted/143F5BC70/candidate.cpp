// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F5BC70;
struct Object_143F5BC70
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0xB];
    int nB94;                               // 0xB94
    unsigned char nB98;                     // 0xB98
    char _unk0xB99[0x3];
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    int nBAC;                               // 0xBAC
    int nBB0;                               // 0xBB0
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x4];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x27];
    int nBE8;                               // 0xBE8
    int nBEC;                               // 0xBEC
    unsigned char nBF0;                     // 0xBF0
    char _unk0xBF1[0x13F];
    unsigned char nD30;                     // 0xD30
    char _unk0xD31[0x7];
    int nD38;                               // 0xD38
    int nD3C;                               // 0xD3C
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                             // 0xD50
    unsigned char nD58;                     // 0xD58
    unsigned char nD59;                     // 0xD59
    unsigned char nD5A;                     // 0xD5A
    char _unk0xD5B[0x1];
    int nD5C;                               // 0xD5C
    void* pD60;                             // 0xD60
    void* pD68;                             // 0xD68
};

extern char g_00000001489C95B8[];   // 0x00000001489C95B8
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970

// 0x0000000143F5BC70
void* sub_0000000143F5BC70(Object_143F5BC70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C95B8;
    __stosb((unsigned char*)(&pArg1->nB88), 0, 12);
    pArg1->nB94 = 0;
    pArg1->nB98 = 0;
    pArg1->nB9C = 0;
    pArg1->nBA0 = 0;
    pArg1->nBA4 = 0;
    pArg1->nBA8 = 0;
    pArg1->nBAC = 0;
    pArg1->nBB0 = 0;
    pArg1->nBB4 = 0;
    pArg1->nBB8 = 0;
    InlineString16(&pArg1->nBC0);
    pArg1->nBE8 = 0;
    pArg1->nBEC = 0;
    VectorConstructorIterator(&pArg1->nBF0, 40, 8, (void(*)(void*))(void*)InlineString16);
    __stosb((unsigned char*)(&pArg1->nD30), 0, 8);
    pArg1->nD38 = 0;
    pArg1->nD3C = 0;
    sub_000000014041C410(&pArg1->nD40);
    pArg1->pD50 = nullptr;
    pArg1->nD58 = 0;
    pArg1->nD59 = 0;
    pArg1->nD5A = 0;
    pArg1->nD5C = 0;
    pArg1->pD60 = nullptr;
    pArg1->pD68 = nullptr;
    return pArg1;
}
