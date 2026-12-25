// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14052F3B0;
struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    unsigned char n94;                      // 0x94
    char _unk0x95[0xB];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x11F];
    unsigned char n1C8;                     // 0x1C8
    unsigned char n1C9;                     // 0x1C9
    char _unk0x1CA[0x2];
    unsigned char n1CC;                     // 0x1CC
    char _unk0x1CD[0xB];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xB];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0xB];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0xB];
    unsigned char n1FC;                     // 0x1FC
    char _unk0x1FD[0xB];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x27];
    unsigned char n260;                     // 0x260
    unsigned char n261;                     // 0x261
    char _unk0x262[0x6];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xB7];
    unsigned char n338;                     // 0x338
    char _unk0x339[0xF];
    unsigned char n348;                     // 0x348
};

extern char g_00000001489EB9F8[];   // 0x00000001489EB9F8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D36590(void*);   // 0x0000000142D36590

// 0x0000000144027540
void* sub_0000000144027540(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489EB9F8;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 0.0f;
    pArg1->f90 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n94), 0, 12);
    pArg1->nA0 = 0;
    sub_0000000140385CB0(&pArg1->nA8);
    pArg1->n1C8 = 0;
    pArg1->n1C9 = 0;
    __stosb((unsigned char*)(&pArg1->n1CC), 0, 12);
    __stosb((unsigned char*)(&pArg1->n1D8), 0, 12);
    __stosb((unsigned char*)(&pArg1->n1E4), 0, 12);
    __stosb((unsigned char*)(&pArg1->n1F0), 0, 12);
    __stosb((unsigned char*)(&pArg1->n1FC), 0, 12);
    pArg1->n208 = 1;
    InlineString16(&pArg1->n210);
    InlineString16(&pArg1->n238);
    pArg1->n260 = 0;
    pArg1->n261 = 0;
    void* pLocal1 = &pArg1->n268;
    sub_00000001410631B0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n278;
    sub_0000000142C86FC0(pLocal2, nullptr);
    sub_000000014052EE80(&pArg1->n280);
    Object_14052F3B0* pLocal3 = (Object_14052F3B0*)(&pArg1->n338);
    sub_000000014052F3B0(pLocal3, nullptr);
    sub_0000000142D36590(&pArg1->n348);
    return pArg1;
}
