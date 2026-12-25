// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F8640;
struct Object_1404F8640
{
    char _unk0x00[0x10];
};

void sub_00000001406506D0(void*, int);   // 0x00000001406506D0

// 0x00000001404F8640
void sub_00000001404F8640(void* pArg1)
{
    Object_1404F8640 tLocal1;
    memcpy(&tLocal1, pArg1, 11);
    sub_00000001406506D0(&tLocal1, 1);
}
