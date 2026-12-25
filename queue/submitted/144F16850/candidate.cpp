// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144F16850;
struct Object_144F16850
{
    char _unk0x00[0x60];
};

void sub_0000000144F164A0(void*);   // 0x0000000144F164A0
void sub_0000000144F16530(void*, void*, void*);   // 0x0000000144F16530
void sub_0000000144F166F0(void*, void*);   // 0x0000000144F166F0

// 0x0000000144F16850
void sub_0000000144F16850(void* pArg1, void* pArg2)
{
    Object_144F16850 tLocal1;
    sub_0000000144F164A0(&tLocal1);
    sub_0000000144F16530(&tLocal1, pArg2, (void*)strlen((const char*)pArg2));
    sub_0000000144F166F0(&tLocal1, pArg1);
}
