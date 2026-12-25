// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    float f194;                             // 0x194
    float f198;                             // 0x198
    float f19C;                             // 0x19C
    float f1A0;                             // 0x1A0
    float f1A4;                             // 0x1A4
    float f1A8;                             // 0x1A8
    float f1AC;                             // 0x1AC
    float f1B0;                             // 0x1B0
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0x7];
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x7];
    unsigned char n1C4;                     // 0x1C4
    char _unk0x1C5[0x7];
    unsigned char n1CC;                     // 0x1CC
    char _unk0x1CD[0xB];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                     // 0x200
    unsigned char n201;                     // 0x201
};

extern char g_0000000145D98570[];   // 0x0000000145D98570
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140F9E900
void* sub_0000000140F9E900(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D98570;
    pArg1->n168 = -1;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->n180 = pArg1->n168;
    pArg1->n184 = 255;
    pArg1->n188 = 255;
    pArg1->n18C = 255;
    pArg1->n190 = 255;
    pArg1->f194 = 1.0f;
    pArg1->f198 = 1.0f;
    pArg1->f19C = 1.0f;
    pArg1->f1A0 = 1.0f;
    pArg1->f1A4 = 0.75f;
    pArg1->f1A8 = 0.75f;
    pArg1->f1AC = 0.75f;
    pArg1->f1B0 = 1.0f;
    __stosb((unsigned char*)(&pArg1->n1B4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1BC), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1C4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1CC), 0, 8);
    InlineString16(&pArg1->n1D8);
    pArg1->n200 = 0;
    pArg1->n201 = 0;
    return pArg1;
}
