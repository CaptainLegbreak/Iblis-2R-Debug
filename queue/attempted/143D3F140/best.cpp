// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143D3F140;
struct Object_143D3F140
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x1];
    short n2E;                              // 0x2E
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xB7F];
    unsigned char nBF8;                     // 0xBF8
    char _unk0xBF9[0x3F];
    unsigned char nC38;                     // 0xC38
    char _unk0xC39[0xF];
    unsigned char nC48;                     // 0xC48
    char _unk0xC49[0xF];
    unsigned char nC58;                     // 0xC58
    char _unk0xC59[0x3F];
    unsigned char nC98;                     // 0xC98
    char _unk0xC99[0x3F];
    int nCD8;                               // 0xCD8
    unsigned char nCDC;                     // 0xCDC
    char _unk0xCDD[0xF];
    unsigned char nCEC;                     // 0xCEC
    char _unk0xCED[0x1F];
    unsigned char nD0C;                     // 0xD0C
    char _unk0xD0D[0xF];
    unsigned char nD1C;                     // 0xD1C
    char _unk0xD1D[0x3];
    unsigned char nD20;                     // 0xD20
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140786540(void*);   // 0x0000000140786540

// 0x0000000143D3F140
void* sub_0000000143D3F140(Object_143D3F140* pArg1)
{
    Object_143D3F140* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n2E = 0;
    pArg1->n30 = 0;
    void* pLocal3 = &pArg1->n38;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal4));
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->n70 = 0;
    VectorConstructorIterator(&pArg1->n78, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nBF8), 0, 64);
    __stosb((unsigned char*)(&pArg1->nC38), 0, 16);
    __stosb((unsigned char*)(&pArg1->nC48), 0, 16);
    __stosb((unsigned char*)(&pArg1->nC58), 0, 64);
    __stosb((unsigned char*)(&pArg1->nC98), 0, 64);
    pArg1->nCD8 = 0;
    __stosb((unsigned char*)(&pArg1->nCDC), 0, 16);
    __stosb((unsigned char*)(&pArg1->nCEC), 0, 32);
    __stosb((unsigned char*)(&pArg1->nD0C), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD1C), 0, 4);
    __stosb((unsigned char*)(&pArg1->nD20), 0, 8);
    sub_0000000140786540(&pArg1->nD20);
    return pArg1;
}
