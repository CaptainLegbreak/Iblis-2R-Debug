// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14367F750;
struct Object_14367F750
{
    void* p00;                              // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x137];
    void* p1B8;                             // 0x1B8
};

void sub_00000001436815B0(void*, int, void*);   // 0x00000001436815B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014367F750
void sub_000000014367F750(Object_14367F750* pArg1, void* pArg2)
{
    memset(pArg1, 0, 448);
    pArg1->p00 = pArg2;
    pArg1->p1B8 = (void*)1;
    sub_00000001436815B0(&pArg1->n80, 0, nullptr);
}
