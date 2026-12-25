// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441BF9D0;
struct Object_1441BF9D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441BF9D0
void* sub_00000001441BF9D0(void* pArg1, Object_1441BF9D0* pArg2)
{
    if (pArg2)
    {
        if (pArg2->p08)
            sub_0000000144153600(pArg1, pArg2->p08);
        if (pArg2->p10)
            sub_0000000144153600(pArg1, pArg2->p10);
        return memset(pArg2, 0, 32);
    }
}
