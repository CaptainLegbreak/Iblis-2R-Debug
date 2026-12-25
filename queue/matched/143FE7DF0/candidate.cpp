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
    unsigned char n180;                     // 0x180
    char _unk0x181[0x3F];
    int n1C0;                               // 0x1C0
    char _unk0x1C4[0x4];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x197];
    void* p378;                             // 0x378
    void* p380;                             // 0x380
    void* p388;                             // 0x388
    unsigned char n390;                     // 0x390
    char _unk0x391[0x1F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x7];
    unsigned char n3B8;                     // 0x3B8
};

void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000143FE77F0(void*);   // 0x0000000143FE77F0
void* sub_0000000143FE7820(void*);   // 0x0000000143FE7820
void* sub_0000000143FE7A70(void*);   // 0x0000000143FE7A70
void* sub_0000000143FE7AF0(void*);   // 0x0000000143FE7AF0

// 0x0000000143FE7DF0
void* sub_0000000143FE7DF0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = (void*)"l{";
    pArg1->n168 = 12;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    sub_0000000143FE77F0(&pArg1->n180);
    pArg1->n1C0 = 1;
    sub_0000000143FE7AF0(&pArg1->n1C8);
    sub_0000000143FE7820(&pArg1->n1E0);
    pArg1->p378 = nullptr;
    pArg1->p380 = nullptr;
    pArg1->p388 = (void*)1;
    sub_0000000143FE7A70(&pArg1->n390);
    __stosb((unsigned char*)(&pArg1->n3B0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n3B8), 0, 8);
    return pArg1;
}
