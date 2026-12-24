// Starting point from Iblis-2R, Release 0x1402C9DD0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ClientStrc;
struct D2GameStrc
{
    char pad000[0x138];
    D2ClientStrc* pClientList;              // 0x138
};
D2UnitStrc* sub_0000000140C99C80(D2GameStrc* game, int type, int id);   // 0x0000000140C99C80

struct D2ClientStrc
{
    int nClientId;                          // 0x000
    char pad004[0x28];
    char szName[0x240];                     // 0x02C
    int nUnitType;                          // 0x29C
    int nUnitId;                            // 0x2A0
    char pad2A4[0x04];
    D2UnitStrc* pPlayer;                    // 0x2A8
    char pad2B0[0x08];
    void* pSave;                            // 0x2B8
    char pad2C0[0x20];
    D2GameStrc* pGame;                      // 0x2E0
    char pad2E8[0x228];
    unsigned int dwFlags;                   // 0x510
    char pad514[0x144];
    D2ClientStrc* pListNext;                // 0x658
};

void sub_00000001402C9950(D2GameStrc* pGame, D2UnitStrc* pPlayer, char* pName, D2ClientStrc* pClient);
void sub_00000001402C1530(D2GameStrc* pGame, D2ClientStrc* pClient);

__forceinline D2UnitStrc* GetPlayer(D2ClientStrc* pClient)
{
    if (pClient->dwFlags & 1)
        return pClient->pPlayer;
    if (!pClient->pPlayer)
        return nullptr;
    D2UnitStrc* pPlayer = sub_0000000140C99C80(pClient->pGame, pClient->nUnitType, pClient->nUnitId);
    if (!pPlayer)
        pClient->pPlayer = nullptr;
    return pPlayer;
}

__forceinline D2ClientStrc* FindClient_1402C9DD0(D2GameStrc* pGame, int nClientId)
{
    for (D2ClientStrc* pClient = pGame->pClientList; pClient; pClient = pClient->pListNext)
        if (pClient->nClientId == nClientId)
            return pClient;
    return nullptr;
}

// 0x0000000140B99950
void sub_0000000140B99950(D2GameStrc* pGame)
{
    D2_ASSERT(pGame);
    for (D2ClientStrc* pClient = pGame->pClientList; pClient; pClient = pClient->pListNext)
    {
        if (D2UnitStrc* pPlayer = GetPlayer(pClient))
            sub_00000001402C9950(pGame, pPlayer, pClient->szName, pClient);
    }
    D2ClientStrc* pNext;
    for (D2ClientStrc* pClient = pGame->pClientList; pClient; pClient = pNext)
    {
        pNext = pClient->pListNext;
        if (GetPlayer(pClient))
        {
            int nClientId = pClient->nClientId;
            while (FindClient_1402C9DD0(pGame, nClientId) && (pClient->dwFlags & 0x10) && pClient->pSave)
                sub_00000001402C1530(pGame, pClient);
        }
    }
}
