// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B3240;
struct Object_1441B3240
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B3240
void* sub_00000001441B3240(void* pArg1, Object_1441B3240* pArg2)
{
    if (pArg2->n30 != 0)
    {
        if (pArg2->p28)
            sub_0000000144153600(pArg1, pArg2->p28);
        if (pArg2->p08)
            sub_0000000144153600(pArg1, pArg2->p08);
        return memset(pArg2, 0, 56);
    }
}
