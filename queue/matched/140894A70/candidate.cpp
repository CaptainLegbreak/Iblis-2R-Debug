// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140894A70;
struct Object_140894A70
{
    void* p00;                              // 0x00
    char _unk0x08[0x150];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    float f168;                             // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0x3];
    float f170;                             // 0x170
    float f174;                             // 0x174
    float f178;                             // 0x178
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x3];
    float f180;                             // 0x180
    float f184;                             // 0x184
    float f188;                             // 0x188
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x3];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3];
    int n194;                               // 0x194
    void* p198;                             // 0x198
    float f1A0;                             // 0x1A0
};

extern char g_0000000145CA2508[];   // 0x0000000145CA2508
void* sub_0000000140894CE0(void*, void*, void*);   // 0x0000000140894CE0

// 0x0000000140894A70
void* sub_0000000140894A70(Object_140894A70* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894CE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2508;
    pArg1->n158 = 50;
    pArg1->n15C = 25;
    pArg1->f160 = 0.0f;
    pArg1->f164 = 0.5f;
    pArg1->f168 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n16C), 0, 4);
    pArg1->f170 = 0.75f;
    pArg1->f174 = 0.75f;
    pArg1->f178 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n17C), 0, 4);
    pArg1->f180 = 1.0f;
    pArg1->f184 = 0.0f;
    pArg1->f188 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n18C), 0, 4);
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->p198 = nullptr;
    pArg1->f1A0 = 1.0f;
    return pArg1;
}
