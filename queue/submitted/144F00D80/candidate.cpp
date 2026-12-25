// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144F00D80;
struct Object_144F00D80
{
    char _unk0x00[0x70];
};

void* sub_0000000144A51FC0(void*);   // 0x0000000144A51FC0
void sub_0000000144F008C0(int*, void*, void*);   // 0x0000000144F008C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144F00980(void*, void*);   // 0x0000000144F00980
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144F00C10(void*);   // 0x0000000144F00C10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144F00D80
void sub_0000000144F00D80(void* pArg1, void* pArg2)
{
    Object_144F00D80 tLocal1;
    sub_0000000144A51FC0(&tLocal1);
    sub_0000000144F00C10(&tLocal1);
    sub_0000000144F008C0((int*)(&tLocal1), pArg2, (void*)strlen((const char*)pArg2));
    sub_0000000144F00980(&tLocal1, pArg1);
}
