// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143838CB0;
struct Object_143838CB0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

// 0x0000000143838CB0
void sub_0000000143838CB0(Object_143838CB0* pArg1)
{
    free(pArg1->p10);
    free(pArg1->p20);
    free(pArg1->p28);
}
