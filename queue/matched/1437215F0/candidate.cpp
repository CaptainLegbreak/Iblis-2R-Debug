// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437215F0;
struct Object_1437215F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x107];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
};

void* sub_000000014160E110(void*);   // 0x000000014160E110
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143721160(void*, void*);   // 0x0000000143721160
void* sub_00000001437217C0(void*);   // 0x00000001437217C0

// 0x00000001437215F0
void* sub_00000001437215F0(Object_1437215F0* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014160E110(&pArg1->n08);
    void* pLocal1 = &pArg1->n110;
    sub_0000000143721160(pLocal1, nullptr);
    sub_00000001437217C0(&pArg1->n118);
    sub_00000001437217C0(&pArg1->n120);
    sub_00000001437217C0(&pArg1->n128);
    return pArg1;
}
