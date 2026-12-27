// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

typedef int (*Fn_1409A2930)(bool, void*, void*);
struct ROOM;
struct UNIT;

int sub_000000014041DF40(int);   // 0x000000014041DF40
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A33D0(void*, int, int, int);   // 0x00000001409A33D0
int sub_00000001409A34E0(UNIT*, int);   // 0x00000001409A34E0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001409A2930
void* sub_00000001409A2930(unsigned char nArg1, UNIT* pArg2, Fn_1409A2930 pArg3, void* pArg4)
{
    int nSrcSize = GetCachedSizeX(pArg2);
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(nSrcSize < 4);
    if (nSrcSize <= 0 || nSrcSize >= 4)
        return nullptr;
    nSrcSize = (nSrcSize - 1) * 3;
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return nullptr;
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    void** pLocal3;
    int nLocal4;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, (ROOM***)(&pLocal3), &nLocal4);
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (!sub_00000001409A33D0(pLocal3[nLocal5], nLocal1, nLocal2, 2))
            continue;
        UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal3[nLocal5]);
        while (pLocal6)
        {
            if (sub_00000001409A34E0(pLocal6, 448))
            {
                int nLocal7 = GetCachedSizeX(pLocal6);
                nLocal7 = nLocal7 < 3 ? nLocal7 : 3;
                if (nLocal7 > 0)
                {
                    int nLocal8 = 0;
                    int nLocal9 = UnitGetGameX(pLocal6);
                    int nLocal10 = UnitGetGameY(pLocal6);
                    int nLocal11;
                    int nLocal12;
                    int nLocal13;
                    int nLocal14;
                    switch (nSrcSize + nLocal7 - 1)
                    {
                    case 0:
                        if (nLocal1 == nLocal9 && nLocal2 == nLocal10)
                            nLocal8 = 1;
                        break;
                    case 1:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 2:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 3:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 4:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 2)
                            nLocal8 = 1;
                        break;
                    case 5:
                        nLocal13 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal14 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal13 <= 2 && nLocal14 <= 1 || nLocal14 <= 2 && nLocal13 <= 1)
                            nLocal8 = 1;
                        break;
                    case 6:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 7:
                        nLocal11 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal12 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal11 <= 2 && nLocal12 <= 1 || nLocal12 <= 2 && nLocal11 <= 1)
                            nLocal8 = 1;
                        break;
                    case 8:
                        if (nLocal1 >= nLocal9 - 2 && nLocal1 <= nLocal9 + 2 && nLocal2 >= nLocal10 - 2 && nLocal2 <= nLocal10 + 2)
                            nLocal8 = 1;
                        break;
                    default:
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
                        D2_ASSERT(0);
                    }
                    if (nLocal8 != 0 && pLocal6 != pArg2 && pArg3(*(bool*)&nArg1, pLocal6, pArg4))
                        return pLocal6;
                }
            }
            pLocal6 = sub_00000001409F4150(pLocal6);
        }
    }
    return nullptr;
}
