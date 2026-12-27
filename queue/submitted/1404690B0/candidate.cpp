// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140468C10;
struct ROOM;
struct UNIT;
struct Object_140468C10
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    Object_140468C10* p28;                  // 0x28
    int n30;                                // 0x30
};

extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
void* sub_00000001404697B0(void*);   // 0x00000001404697B0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404690B0
void sub_00000001404690B0(ROOM* pArg1)
{
    Object_140468C10* pLocal1 = g_0000000149D4B880;
    while (pLocal1)
    {
        if (pLocal1->n0C == 2)
        {
            UNIT* pLocal2 = (UNIT*)sub_00000001404697B0(pLocal1);
            (void)(pLocal2 || (_wassert((wchar_t const*)L"hSrcUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 0x628), 0));
            ROOM* pLocal3 = UnitGetRoom(pLocal2);
            if (pLocal3 != pArg1)
            {
                int nLocal4 = UnitGetGameX(pLocal2);
                int nLocal5 = UnitGetGameY(pLocal2);
                int nLocal6 = pLocal1->n18 >> 3;
                if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4 + nLocal6, nLocal5) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4 - nLocal6, nLocal5) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4, nLocal5 + nLocal6) == pArg1)
                    pLocal1->n30 = 0;
                else if (COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4, nLocal5 - nLocal6) == pArg1)
                    pLocal1->n30 = 0;
            }
        }
        pLocal1 = pLocal1->p28;
    }
}
