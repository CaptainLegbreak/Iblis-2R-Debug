// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143F52650;
struct Object_143F52650
{
    void* p00;                              // 0x00
    char _unk0x08[0x150];
    float f158;                             // 0x158
    float f15C;                             // 0x15C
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
    char _unk0x191[0x47];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    void* p1E8;                             // 0x1E8
};

extern char g_00000001489C78D0[];   // 0x00000001489C78D0
void* sub_0000000140894CE0(void*, void*, void*);   // 0x0000000140894CE0
void* sub_0000000143F50750(void*);   // 0x0000000143F50750

// 0x0000000143F52650
void* sub_0000000143F52650(Object_143F52650* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894CE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C78D0;
    pArg1->f158 = 1.0f;
    pArg1->f15C = 1.0f;
    pArg1->f160 = 0.95f;
    pArg1->f164 = 0.75f;
    pArg1->f168 = 0.3f;
    __stosb((unsigned char*)(&pArg1->n16C), 0, 4);
    pArg1->f170 = 1.0f;
    pArg1->f174 = 0.0f;
    pArg1->f178 = 0.0f;
    __stosb((unsigned char*)(&pArg1->n17C), 0, 4);
    pArg1->f180 = 0.0f;
    pArg1->f184 = 0.0f;
    pArg1->f188 = 1.0f;
    __stosb((unsigned char*)(&pArg1->n18C), 0, 4);
    sub_0000000143F50750(&pArg1->n190);
    pArg1->n1D8 = 0;
    pArg1->n1DC = 0;
    pArg1->n1E0 = 0;
    pArg1->p1E8 = nullptr;
    return pArg1;
}
