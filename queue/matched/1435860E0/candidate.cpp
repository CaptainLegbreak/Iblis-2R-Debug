// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435860E0;
struct Object_1435860E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x97];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x17];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x7];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x2F];
    int n1A0;                               // 0x1A0
};

void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_000000014358BB20(void*, void*);   // 0x000000014358BB20
void* sub_000000014358BB60(void*, void*);   // 0x000000014358BB60
void* sub_000000014358BBA0(void*, void*, int, int);   // 0x000000014358BBA0
void* sub_000000014358BDF0(void*, void*);   // 0x000000014358BDF0
void* sub_000000014358BEB0(void*, void*);   // 0x000000014358BEB0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool sub_0000000143796820(void*);   // 0x0000000143796820

// 0x00000001435860E0
void* sub_00000001435860E0(Object_1435860E0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    IntSettings(&pArg1->n20, (long long)sub_0000000143537330());
    pArg1->n40 = 0;
    sub_000000014358BEB0(&pArg1->n48, sub_0000000143537330());
    sub_000000014358BB20(&pArg1->n60, sub_0000000143537330());
    sub_000000014358BBA0(&pArg1->n90, sub_0000000143537330(), 32, 2);
    __stosb((unsigned char*)(&pArg1->n128), 0, 8);
    __stosb((unsigned char*)(&pArg1->n130), 0, 8);
    sub_0000000140548280(&pArg1->n140, 0);
    sub_000000014358BDF0(&pArg1->n148, sub_0000000143537330());
    sub_000000014358BB60(&pArg1->n170, GetAllocator());
    pArg1->n1A0 = 1;
    sub_0000000143796820(&pArg1->n138);
    sub_000000014378F650(&pArg1->n160);
    sub_000000014378F650(&pArg1->n168);
    return pArg1;
}
