// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432AE870;
struct Object_1432AE870
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142EFD2F0(void*);   // 0x0000000142EFD2F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432AE870
void* sub_00000001432AE870(Object_1432AE870* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    sub_0000000142EFD2F0(&pArg1->n08);
    return pArg1;
}
