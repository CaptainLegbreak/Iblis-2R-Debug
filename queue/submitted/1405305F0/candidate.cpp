// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530480;
struct Object_140530480_1;
struct Object_1405305F0;
struct Object_1405305F0_1;
struct Object_1405305F0_1
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_1405305F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

extern char g_0000000145C226B8[];   // 0x0000000145C226B8
void* sub_0000000140530480(Object_140530480*, Object_140530480_1*);   // 0x0000000140530480

// 0x00000001405305F0
void* sub_00000001405305F0(Object_1405305F0* pArg1, Object_1405305F0_1* pArg2)
{
    sub_0000000140530480((Object_140530480*)pArg1, (Object_140530480_1*)pArg2);
    pArg1->p00 = g_0000000145C226B8;
    pArg1->f18 = pArg2->f18;
    pArg1->f1C = pArg2->f1C;
    pArg1->f20 = pArg2->f20;
    pArg1->f24 = pArg2->f24;
    pArg1->f28 = pArg2->f28;
    return pArg1;
}
