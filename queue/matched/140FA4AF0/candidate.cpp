// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FA4AF0;
struct Object_1415B00B0;
struct Object_140FA4AF0
{
    int n00;                                // 0x00
};
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xB7F];
    unsigned char nC10;                     // 0xC10
    char _unk0xC11[0x3F];
    unsigned char nC50;                     // 0xC50
    char _unk0xC51[0xF];
    unsigned char nC60;                     // 0xC60
    char _unk0xC61[0xF];
    unsigned char nC70;                     // 0xC70
    char _unk0xC71[0x3F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0x3F];
    int nCF0;                               // 0xCF0
    unsigned char nCF4;                     // 0xCF4
    char _unk0xCF5[0xF];
    unsigned char nD04;                     // 0xD04
    char _unk0xD05[0x1F];
    unsigned char nD24;                     // 0xD24
    char _unk0xD25[0xF];
    unsigned char nD34;                     // 0xD34
    char _unk0xD35[0x3];
    unsigned char nD38;                     // 0xD38
    char _unk0xD39[0x7];
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xB];
    float fD4C;                             // 0xD4C
    float fD50;                             // 0xD50
    char _unk0xD54[0x4];
    unsigned char nD58;                     // 0xD58
    char _unk0xD59[0x27];
    float fD80;                             // 0xD80
    char _unk0xD84[0x4];
    unsigned char nD88;                     // 0xD88
    char _unk0xD89[0x27];
    unsigned char nDB0;                     // 0xDB0
    char _unk0xDB1[0x27];
    unsigned char nDD8;                     // 0xDD8
    char _unk0xDD9[0x27];
    unsigned char nE00;                     // 0xE00
    char _unk0xE01[0x27];
    int nE28;                               // 0xE28
    int nE2C;                               // 0xE2C
    int nE30;                               // 0xE30
    int nE34;                               // 0xE34
    int nE38;                               // 0xE38
    int nE3C;                               // 0xE3C
    unsigned char nE40;                     // 0xE40
    char _unk0xE41[0x3];
    int nE44;                               // 0xE44
    int nE48;                               // 0xE48
    unsigned char nE4C;                     // 0xE4C
    char _unk0xE4D[0x3];
    int nE50;                               // 0xE50
    unsigned char nE54;                     // 0xE54
    char _unk0xE55[0x3F];
    int nE94;                               // 0xE94
    unsigned char nE98;                     // 0xE98
};

extern char g_0000000145D98DC0[];   // 0x0000000145D98DC0
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140786540(void*);   // 0x0000000140786540
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000140FA4AF0
void* sub_0000000140FA4AF0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D98DC0;
    pArg1->n88 = 8;
    VectorConstructorIterator(&pArg1->n90, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nC10), 0, 64);
    __stosb((unsigned char*)(&pArg1->nC50), 0, 16);
    __stosb((unsigned char*)(&pArg1->nC60), 0, 16);
    __stosb((unsigned char*)(&pArg1->nC70), 0, 64);
    __stosb((unsigned char*)(&pArg1->nCB0), 0, 64);
    pArg1->nCF0 = 0;
    __stosb((unsigned char*)(&pArg1->nCF4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD04), 0, 32);
    __stosb((unsigned char*)(&pArg1->nD24), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD34), 0, 4);
    __stosb((unsigned char*)(&pArg1->nD38), 0, 8);
    sub_0000000140786540(&pArg1->nD38);
    __stosb((unsigned char*)(&pArg1->nD40), 0, 12);
    pArg1->fD4C = 0.0f;
    pArg1->fD50 = 1.0f;
    InlineString16(&pArg1->nD58);
    pArg1->fD80 = 1.0f;
    InlineString16(&pArg1->nD88);
    InlineString16(&pArg1->nDB0);
    InlineString16(&pArg1->nDD8);
    InlineString16(&pArg1->nE00);
    pArg1->nE28 = 0;
    pArg1->nE2C = 0;
    pArg1->nE30 = 0;
    pArg1->nE34 = 0;
    pArg1->nE38 = 0;
    pArg1->nE3C = 0;
    pArg1->nE40 = 0;
    pArg1->nE44 = -1;
    pArg1->nE48 = 1;
    pArg1->nE4C = 0;
    pArg1->nE50 = -1;
    pArg1->nE94 = 0;
    pArg1->nE98 = 0;
    Object_140FA4AF0* pLocal1 = (Object_140FA4AF0*)(&pArg1->nE54);
    Object_140FA4AF0* pLocal2 = pLocal1;
    for (Object_140FA4AF0* pLocal3 = pLocal1 + 16; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140FA4AF0* pLocal4 = pLocal2;
        pLocal4->n00 = -1;
    }
    return pArg1;
}
