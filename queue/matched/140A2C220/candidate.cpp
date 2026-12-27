// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140A2C220_2;
struct Object_140A2C220_3;
struct Object_140A2C220_3
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2C220_2
{
    char _unk0x00[0x98];
    Object_140A2C220_3* p98;                // 0x98
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039A110(void*);   // 0x000000014039A110
int sub_00000001409A6350(int);   // 0x00000001409A6350
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A2C220
void sub_0000000140A2C220(DRLG_ROOM* pArg1)
{
    if (sub_00000001409A6350(pArg1->ptDrlgLevel->eLevelId))
        return;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg1->ptVisibleRooms); ++nLocal1)
    {
        void* pLocal2;
        if (sub_00000001409A6350((*(Object_140A2C220_2**)(pLocal2 = &pArg1->ptVisibleRooms, sub_0000000140388120(pLocal2, (void*)nLocal1)))->p98->n1F8))
        {
            pArg1->dwFlags |= 0x800000;
            break;
        }
    }
}
