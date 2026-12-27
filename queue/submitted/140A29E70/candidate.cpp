// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140A29E70_1;
struct Object_140A29E70_2;
struct Object_140A29E70_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_140A29E70_1
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039A110(void*);   // 0x000000014039A110
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0

// 0x0000000140A29E70
int sub_0000000140A29E70(DRLG_ROOM* pArg1, void** phVisibleRooms)
{
    DRLG_ROOM* ptDrlgRoom = pArg1;
#line 893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(phVisibleRooms);
    long long nLocal2 = 0;
    long long nLocal3 = 0;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&ptDrlgRoom->ptVisibleRooms); ++nLocal3)
    {
        void* pLocal4;
        if ((*(Object_140A29E70_1**)(pLocal4 = &ptDrlgRoom->ptVisibleRooms, sub_0000000140388120(pLocal4, (void*)nLocal3)))->p60)
        {
            void* pLocal5 = &ptDrlgRoom->ptVisibleRooms;
            phVisibleRooms[nLocal2] = (*(Object_140A29E70_2**)sub_0000000140388120(pLocal5, (void*)nLocal3))->p60;
            ++nLocal2;
        }
    }
    nLocal3 = nLocal2;
    for (; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014039A110(&ptDrlgRoom->ptVisibleRooms); ++nLocal3)
    {
        phVisibleRooms[nLocal3] = nullptr;
    }
    return sub_00000001403D26B0((void*)nLocal2);
}
