// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2FieldStrc;
struct Object_140A3BA50;
struct Object_140A3BA50_1;
struct Object_140A3BA50_2;
struct ROOM;
struct Object_140A3BA50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A3BA50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A3BA50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B52720();   // 0x0000000140B52720
void sub_0000000140B527B0(void*);   // 0x0000000140B527B0
void sub_0000000140B52830(void*, int, int);   // 0x0000000140B52830
int D2Common_11099(D2FieldStrc*, ROOM*, int, int, int);   // 0x0000000140B52A90

// 0x0000000140A3BA50
void* sub_0000000140A3BA50(ROOM* pArg1, Object_140A3BA50* ptSpawnPoint, Object_140A3BA50_2* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
#line 1862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptSpawnPoint);
    Object_140A3BA50_1 tLocal1;
    memcpy(&tLocal1, (const void*)ptSpawnPoint, 8);
    D2FieldStrc* hField = nullptr;
    if (pArg3)
    {
        hField = (D2FieldStrc*)sub_0000000140B52720();
#line 1872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT(hField);
        sub_0000000140B52830(hField, pArg3->n00, pArg3->n04);
    }
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04);
    if (pArg1 && !(unsigned short)sub_0000000140A355A0(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04, nArg6)))
    {
        if (hField)
            sub_0000000140B527B0(hField);
        return pArg1;
    }
    int nLocal2 = -1;
    for (int nLocal3 = 1; nLocal3 < nArg8; nLocal3 += nArg9)
    {
        nLocal2 = -1;
        ROOM* pLocal5;
        for (int nLocal4 = tLocal1.n04 - nLocal3; nLocal4 <= tLocal1.n04 + nLocal3; nLocal4 += nArg9)
        {
            for (int nLocal6 = tLocal1.n00 - nLocal3; nLocal6 <= tLocal1.n00 + nLocal3; nLocal6 += nLocal3 * 2)
            {
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal6, nLocal4);
                if (!pLocal5)
                    continue;
                pArg1 = pLocal5;
                if (!(unsigned short)sub_0000000140A355A0(pArg1, nLocal6, nLocal4, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, nLocal6, nLocal4, nArg6)))
                {
                    int nLocal7 = sub_000000014041DF40(nLocal6 - tLocal1.n00) + sub_000000014041DF40(nLocal4 - tLocal1.n04);
                    if (nLocal2 == -1 || nLocal7 < nLocal2)
                    {
                        ptSpawnPoint->n00 = nLocal6;
                        ptSpawnPoint->n04 = nLocal4;
                        nLocal2 = nLocal7;
                    }
                }
            }
        }
        for (int nLocal8 = tLocal1.n00 - (nLocal3 - 1); nLocal8 <= tLocal1.n00 + nLocal3 - 1; nLocal8 += nArg9)
        {
            for (int nLocal9 = tLocal1.n04 - nLocal3; nLocal9 <= tLocal1.n04 + nLocal3; nLocal9 += nLocal3 * 2)
            {
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nLocal8, nLocal9);
                if (!pLocal5)
                    continue;
                pArg1 = pLocal5;
                if (!(unsigned short)sub_0000000140A355A0(pArg1, nLocal8, nLocal9, nArg4, nArg5) && (!pArg3 || !D2Common_11099(hField, pArg1, nLocal8, nLocal9, nArg6)))
                {
                    int nLocal10 = sub_000000014041DF40(nLocal8 - tLocal1.n00) + sub_000000014041DF40(nLocal9 - tLocal1.n04);
                    if (nLocal2 == -1 || nLocal10 < nLocal2)
                    {
                        ptSpawnPoint->n00 = nLocal8;
                        ptSpawnPoint->n04 = nLocal9;
                        nLocal2 = nLocal10;
                    }
                }
            }
        }
        if (nLocal2 != -1)
            break;
    }
    if (hField)
        sub_0000000140B527B0(hField);
    if (nLocal2 != -1)
        return COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04);
    if (nArg7 != 0)
        return COLLISION_GetRoomBySubTileCoordinates(pArg1, ptSpawnPoint->n00, ptSpawnPoint->n04);
    else
        return nullptr;
}
