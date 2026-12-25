// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1441CE830;
struct Object_1441CE830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

// 0x00000001441CE830
void sub_00000001441CE830(Object_1441CE830* pArg1)
{
    if (pArg1->p00)
        free(pArg1->p00);
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n10 = 0;
    pArg1->n0C = 0;
    pArg1->n18 = 0;
    pArg1->n14 = 0;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
}
