// 0x0000000140D78350  Source/D2Game/Player/PlayerPets.cpp
// D2R-only (player pets). Sums one int (+0x08) over the player's pet type entries, one per PetType.txt record;
// returns 0 when the player has no pet list. The count goes through Fog's NarrowCast (as in the verified 0x140520F80).
#include "D2Assert.h"

struct D2UnitStrc;

struct D2DataTables
{
    unsigned char pad0000[0x12E0];
    unsigned long long nPetTypeTxtRecordCount;         // +0x12E0
};

struct D2PlayerPetEntryStrc
{
    unsigned char pad0000[0x08];
    int nValue;                                        // +0x08
    unsigned char pad000C[0x20 - 0x0C];
};

struct D2PlayerPetListStrc
{
    D2PlayerPetEntryStrc* pEntries;                    // +0x00
};

struct D2PlayerDataStrc
{
    unsigned char pad0000[0x98];
    D2PlayerPetListStrc* pPetList;                     // +0x98
};

D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataSet);   // 0x0000000143C68780

template <typename T>
inline T NarrowCast(unsigned long long nValue)
{
    const T nResult = static_cast<T>(nValue);
    D2_ASSERT(static_cast<unsigned long long>(nResult) == nValue && nResult >= 0);
    return nResult;
}

int DATATBLS_GetPetTypeCount(unsigned char nDataSet);   // 0x000000014069E2F0

// 0x0000000140D78350
int sub_0000000140D78350_GetPetTotal(D2UnitStrc* pPlayer)
{
    D2PlayerDataStrc* pPlayerData = UNITS_GetPlayerData(pPlayer);
    int nTotal = 0;
    if (!pPlayerData)
    {
        return 0;
    }

    D2PlayerPetListStrc* pPetList = pPlayerData->pPetList;
    if (!pPetList)
    {
        return 0;
    }

    for (int i = 0; i < DATATBLS_GetPetTypeCount(UNITS_GetDataSet(pPlayer)); ++i)
    {
        nTotal += pPetList->pEntries[i].nValue;
    }

    return nTotal;
}
