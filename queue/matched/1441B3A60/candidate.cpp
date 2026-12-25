// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B3A60;
struct Object_1441B3A60
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B3A60
void* sub_00000001441B3A60(void* pArg1, Object_1441B3A60* pArg2)
{
    if (pArg2->p18)
        sub_0000000144153600(pArg1, pArg2->p18);
    if (pArg2->p20)
        sub_0000000144153600(pArg1, pArg2->p20);
    if (pArg2->p28)
        sub_0000000144153600(pArg1, pArg2->p28);
    if (pArg2->p30)
        sub_0000000144153600(pArg1, pArg2->p30);
    if (pArg2->p38)
        sub_0000000144153600(pArg1, pArg2->p38);
    return memset(pArg2, 0, 72);
}
