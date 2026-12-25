// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435D5B20;
struct Object_1435D5B20_1;
struct Object_1435D5B20_1
{
    char _unk0x00[0x10];
};
struct Object_1435D5B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    void* pF0;                              // 0xF0
    Object_1435D5B20_1 tF8;                 // 0xF8
    unsigned char n108;                     // 0x108
    char _unk0x109[0x3];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x7];
    unsigned char n114;                     // 0x114
    char _unk0x115[0xB];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    int n140;                               // 0x140
    char _unk0x144[0x4];
    void* p148;                             // 0x148
    int n150;                               // 0x150
    char _unk0x154[0x4];
    void* p158;                             // 0x158
    void* p160;                             // 0x160
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3];
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
    unsigned char n175;                     // 0x175
    char _unk0x176[0x2];
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    void* p180;                             // 0x180
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    unsigned char n190;                     // 0x190
};

extern Object_1435D5B20_1 g_0000000148231118;   // 0x0000000148231118
void* sub_0000000140548620(void*, void*);   // 0x0000000140548620
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* GetAllocator();   // 0x0000000143537290
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_000000014355C240(void*, void*);   // 0x000000014355C240
void* sub_00000001435D9980(void*, void*, int, int);   // 0x00000001435D9980
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x00000001435D5B20
void* sub_00000001435D5B20(Object_1435D5B20* pArg1)
{
    sub_0000000140548620(&pArg1->n00, GetAllocator());
    sub_000000014355C240(&pArg1->n18, GetAllocator());
    sub_00000001435D9980(&pArg1->n30, GetAllocator(), 4, 1);
    pArg1->pF0 = nullptr;
    pArg1->tF8 = g_0000000148231118;
    pArg1->n108 = 0;
    __stosb((unsigned char*)(&pArg1->n10C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n114), 0, 8);
    IntSettings(&pArg1->n120, (long long)GetAllocator());
    pArg1->n140 = 0;
    pArg1->p148 = nullptr;
    pArg1->n150 = 0;
    pArg1->p158 = nullptr;
    pArg1->p160 = nullptr;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n175 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n17D = 0;
    pArg1->p180 = nullptr;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    sub_0000000140FB0CC0(&pArg1->n190);
    sub_0000000143795470(&pArg1->nC8);
    return pArg1;
}
