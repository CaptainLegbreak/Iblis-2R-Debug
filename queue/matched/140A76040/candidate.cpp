// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140A75F90(unsigned char, int, void*);   // 0x0000000140A75F90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A76040
void sub_0000000140A76040(UNIT* pArg1, void* pArg2)
{
    if (pArg1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x112C);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A75F90(nLocal2, nLocal1, pArg2);
        return;
    }
    memset(pArg2, 0, 6);
}
