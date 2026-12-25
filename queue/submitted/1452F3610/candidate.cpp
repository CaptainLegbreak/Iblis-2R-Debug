// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1452F3610;
struct Object_1452F3610
{
    char _unk0x00[0x20];
};

void sub_0000000144F00CF0(void*, void*, void*);   // 0x0000000144F00CF0

// 0x00000001452F3610
void sub_00000001452F3610(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_1452F3610 tLocal1 = {};
    sub_0000000144F00CF0(&tLocal1, pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
    memcpy(pArg4, (const void*)(&tLocal1), 32);
}
