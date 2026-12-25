// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441C46D0;
struct Object_1441C46D0_1;
struct Object_1441C46D0_1
{
    char _unk0x00[0x340];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x207];
    void* p548;                             // 0x548
};
struct Object_1441C46D0
{
    int* p00;                               // 0x00
    Object_1441C46D0_1* p08;                // 0x08
};

// 0x00000001441C46D0
int sub_00000001441C46D0(Object_1441C46D0* pArg1)
{
    if (*pArg1->p00 != 9)
        return 0;
    memset(&pArg1->p08->n340, 0, 512);
    pArg1->p08->p548 = nullptr;
    return 1;
}
