// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1441D3520;
struct Object_1441D3520
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001441D34E0(void*);   // 0x00000001441D34E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441D3520
void sub_00000001441D3520(Object_1441D3520* pArg1)
{
    if (pArg1->p00)
        free(pArg1->p00);
    if (pArg1->p08)
        free(pArg1->p08);
    sub_00000001441D34E0(pArg1);
}
