// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xF];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    short n1E8;                             // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                               // 0x1EC
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    int n210;                               // 0x210
    int n214;                               // 0x214
    char _unk0x218[0x40];
    int n258;                               // 0x258
    int n25C;                               // 0x25C
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x1F];
    unsigned char n288;                     // 0x288
};

extern char g_00000001489B24F0[];   // 0x00000001489B24F0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_0000000140C2DBE0(void*);   // 0x0000000140C2DBE0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000143ED8B70(void*);   // 0x0000000143ED8B70

// 0x0000000143ED8BC0
void* sub_0000000143ED8BC0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B24F0;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->n184 = 0;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->p190 = nullptr;
    sub_000000014041C410(&pArg1->n198);
    pArg1->p1A8 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1B0), 0, 16);
    InlineString16(&pArg1->n1C0);
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    sub_0000000140C2DBE0(&pArg1->n1F0);
    pArg1->n208 = 8;
    pArg1->n20C = 9;
    pArg1->n210 = 95;
    pArg1->n214 = 135;
    pArg1->n258 = 0;
    pArg1->n25C = 0;
    pArg1->n260 = 0;
    sub_0000000143ED8B70(&pArg1->n268);
    pArg1->n288 = 1;
    return pArg1;
}
