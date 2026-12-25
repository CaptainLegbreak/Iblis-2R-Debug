// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    float fC0;                              // 0xC0
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    float fD0;                              // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x11F];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x87];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3];
    float f28C;                             // 0x28C
};

extern char g_00000001489E1728[];   // 0x00000001489E1728
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000143FF9D20
void* sub_0000000143FF9D20(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E1728;
    InlineString16(&pArg1->n88);
    pArg1->nB0 = 0;
    pArg1->nB4 = 0;
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    pArg1->fC0 = 0.0f;
    pArg1->fC4 = 0.0f;
    pArg1->fC8 = 0.0f;
    pArg1->fCC = 0.0f;
    pArg1->fD0 = 0.0f;
    sub_0000000140385CB0(&pArg1->nD8);
    Object_1415B00B0* pLocal1 = (Object_1415B00B0*)(&pArg1->n1F8);
    Base_14064A530(pLocal1, (void*)"CreditsTextHolder", pArg1);
    __stosb((unsigned char*)(&pArg1->n280), 0, 8);
    pArg1->n288 = 0;
    pArg1->f28C = 0.0f;
    return pArg1;
}
