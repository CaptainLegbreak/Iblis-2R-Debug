// Starting point from Iblis-2R, Release 0x1400E3600 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct PlayerData_1400E3600
{
    char pad0[0x78];
    int nValue;              // 0x78
};

struct Unit
{
    int type;          // 0x00
    char pad4[0x10 - 4];
    PlayerData_1400E3600* pPlayerData;   // 0x10
};

Unit* sub_000000014006B290(int);
extern int g_PlayerIndex;

#pragma pack(push, 1)
struct Packet_1400E3600
{
    unsigned char nHeader;   // 0x00
    int nValue;              // 0x01
};
#pragma pack(pop)

// Packet handler: stores the packet's value in the local player's data.
// 0x00000001404F8FF0
void sub_00000001404F8FF0(Packet_1400E3600* pPacket)
{
    int nValue = pPacket->nValue;
    Unit* pPlayer = sub_000000014006B290(g_PlayerIndex);
    D2_ASSERT(pPlayer);
    D2_ASSERT(pPlayer->type == 0);
    pPlayer->pPlayerData->nValue = nValue;
}
