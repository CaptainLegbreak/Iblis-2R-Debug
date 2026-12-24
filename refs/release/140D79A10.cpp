// Starting point from Iblis-Resurrected, ReleaseAssert 0x140501830 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140D79A10  D2Game\src\Player\PlayerPets.cpp
// D2R-only (player pets). Sets the maximum count of one pet type for a player, refreshes its group's maximum (the
// largest of its types'), and resends the pet info unless told not to. The single pet type 1 only takes 1, and
// type 7 asserts that it is 1. Structures as the verified PlayerPets functions name them (0x1404FEB50, 0x1404FE960).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2PlayerPetNodeStrc;
struct D2PlayerPetListStrc;
struct D2PlayerPetEntryStrc;

struct D2GameStrc
{
    unsigned char pad0000[0x106];
    unsigned char nDataSet;
};

struct D2PlayerPetGroupStrc
{
    unsigned char pad0000[0x4];
    int nMax;
    int nCount;
    unsigned char pad000C[0x4];
    D2PlayerPetEntryStrc* pFirst;
};

struct D2PlayerPetEntryStrc
{
    D2PlayerPetNodeStrc* pPets;
    int nCount;
    int nMax;
    D2PlayerPetGroupStrc* pGroup;
    D2PlayerPetEntryStrc* pNext;
};

struct D2PlayerDataStrc
{
    unsigned char pad0000[0x98];
    D2PlayerPetListStrc* pPetList;
};

D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit); // 0x00000001409F37A0
D2PlayerPetEntryStrc* sub_00000001405013F0_GetEntry(unsigned char nDataSet, D2PlayerPetListStrc* pPetList, int nPetType);
void sub_0000000140501AC0(D2GameStrc* pGame, D2UnitStrc* pPlayer, D2PlayerPetEntryStrc* pEntry);

// 0x0000000140D79A10
void sub_0000000140D79A10_SetPetTypeMax(D2GameStrc* pGame, D2UnitStrc* pPlayer, int nPetType, int nMax, bool bUpdate)
{
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pPlayer);
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);

    if (nPetType == 1 && nMax != 1)
        return;

    if (!ptInfo->pPetList)
        return;

    D2PlayerPetEntryStrc* pEntry = sub_00000001405013F0_GetEntry(pGame->nDataSet, ptInfo->pPetList, nPetType);
    if (!pEntry)
        return;

    D2PlayerPetGroupStrc* pGroup = pEntry->pGroup;
    pEntry->nMax = nMax;
    if (pGroup)
    {
        int nGroupMax = 0;
        for (D2PlayerPetEntryStrc* pMember = pGroup->pFirst; pMember; pMember = pMember->pNext)
        {
            if (pMember->nMax > nGroupMax)
                nGroupMax = pMember->nMax;
        }
        pGroup->nMax = nGroupMax;
    }

    if (nPetType == 7)
    {
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(nMax == 1);
    }
    else if (bUpdate)
    {
        sub_0000000140501AC0(pGame, pPlayer, pEntry);
    }
}
