// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441C56B0;
struct Object_1441C56B0_1;
struct Object_1441C56B0_2;
struct Object_1441C56B0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_1441C56B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x28];
    void* p68;                              // 0x68
    char _unk0x70[0x2D0];
    int an340[1];                           // 0x340
    char _unk0x344[0x204];
    void* p548;                             // 0x548
};
struct Object_1441C56B0
{
    Object_1441C56B0_2* p00;                // 0x00
    Object_1441C56B0_1* p08;                // 0x08
};

// 0x00000001441C56B0
void sub_00000001441C56B0(Object_1441C56B0* pArg1)
{
    pArg1->p08->p00 = nullptr;
    pArg1->p08->p08 = nullptr;
    pArg1->p08->p10 = nullptr;
    pArg1->p08->p18 = nullptr;
    pArg1->p08->p20 = nullptr;
    pArg1->p08->p28 = nullptr;
    pArg1->p08->p30 = nullptr;
    pArg1->p08->p38 = nullptr;
    pArg1->p08->p68 = nullptr;
    memset(pArg1->p08->an340, 0, 512);
    pArg1->p08->an340[0] = 1;
    pArg1->p08->p548 = nullptr;
    pArg1->p00->n18 = 0;
}
