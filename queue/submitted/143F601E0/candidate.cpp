// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415B5BF0;
struct Object_143F601E0;
struct Object_143F601E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    float f180;                         // 0x180
    char _unk0x184[0x4];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0x3];
    int n194;                           // 0x194
    unsigned char n198;                 // 0x198
    char _unk0x199[0x7];
    void* p1A0;                         // 0x1A0
    unsigned short n1A8;                // 0x1A8
    unsigned char n1AA;                 // 0x1AA
};

extern char g_00000001489CA210[];   // 0x00000001489CA210
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F601E0
void* sub_0000000143F601E0(Object_143F601E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CA210;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->f180 = 0.0f;
    pArg1->p188 = 0;
    pArg1->n190 = 1;
    pArg1->n194 = 69;
    __stosb((unsigned char*)(&pArg1->n198), 0, 8);
    pArg1->p1A0 = 0;
    pArg1->n1A8 = 0xFFFF;
    pArg1->n1AA = 0;
    return pArg1;
}
