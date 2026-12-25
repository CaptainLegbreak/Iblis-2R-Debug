// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143278450;
struct Object_143278450_1;
struct Object_143278450_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_143278450
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    char _unk0x64[0x34];
    unsigned char n98;                      // 0x98
};

void sub_0000000143203BD0(void*, void*);   // 0x0000000143203BD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143278450
void sub_0000000143278450(Object_143278450_1* pArg1, Object_143278450* pArg2, void* pArg3)
{
    memset(pArg3, 0, 16);
    if (pArg2->n60 == pArg1->n20)
        sub_0000000143203BD0(&pArg2->n98, pArg3);
}
