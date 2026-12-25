// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B8300;
struct Object_1441B8300
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600
int sub_00000001441B9A90(void*, void*);   // 0x00000001441B9A90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B8300
int sub_00000001441B8300(void* pArg1, Object_1441B8300* pArg2)
{
    int nLocal1 = sub_00000001441B9A90(pArg1, pArg2);
    if (nLocal1 != 0)
        return nLocal1;
    if (pArg2->p58)
        sub_0000000144153600(pArg1, pArg2->p58);
    memset(pArg2, 0, 136);
    return 0;
}
