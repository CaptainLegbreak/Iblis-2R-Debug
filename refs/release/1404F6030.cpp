// Starting point from Iblis-2R, Release 0x1400E0A00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Applies one of the server's stat packets (0x19 to 0x1F) to the local player: gold, experience or a named stat.
#include "D2Assert.h"
struct Unit;
Unit* sub_000000014006B290(int nId);
int sub_000000014020E750(Unit* pUnit, int nStat, unsigned short nLayer);
void STATLIST_SetUnitStat(Unit* pUnit, int nStat, int nValue, unsigned short nLayer);
void sub_00000001400E0330(Unit* pUnit, int nStat, int nValue);
extern int g_PlayerIndex;

#pragma pack(push, 1)
union StatPacket_1400E0A00
{
    unsigned char nId;                                                                      // 0x00
    struct { unsigned char nId; unsigned char nValue; } tByte;
    struct { unsigned char nId; unsigned short nValue; } tWord;
    struct { unsigned char nId; int nValue; } tDword;
    struct { unsigned char nId; unsigned char nValue; unsigned short nStat; unsigned short nLayer; } tStatByte;
    struct { unsigned char nId; unsigned short nStat; unsigned short nValue; unsigned short nLayer; } tStatWord;
    struct { unsigned char nId; unsigned short nStat; unsigned short nLayer; int nValue; } tStatDword;
};
#pragma pack(pop)

// 0x00000001404F6030
void sub_00000001404F6030(const StatPacket_1400E0A00* pPacket)
{
    const unsigned char nId = pPacket->nId;
    int nValue = 0;
    int nStat = -1;
    unsigned short nLayer = 0;
    Unit* pPlayer = sub_000000014006B290(g_PlayerIndex);
    D2_ASSERT(pPlayer);
    switch (nId)
    {
    case 0x19:
        nStat = 14;
        nValue = sub_000000014020E750(pPlayer, nStat, 0) + pPacket->tByte.nValue;
        break;
    case 0x1A:
        nStat = 13;
        nValue = sub_000000014020E750(pPlayer, nStat, 0) + pPacket->tByte.nValue;
        break;
    case 0x1B:
        nStat = 13;
        nValue = sub_000000014020E750(pPlayer, nStat, 0) + pPacket->tWord.nValue;
        break;
    case 0x1C:
        nValue = pPacket->tDword.nValue;
        nStat = 13;
        break;
    case 0x1D:
        nStat = pPacket->tStatByte.nStat;
        nValue = pPacket->tStatByte.nValue;
        nLayer = pPacket->tStatByte.nLayer;
        break;
    case 0x1E:
        nStat = pPacket->tStatWord.nStat;
        nValue = pPacket->tStatWord.nValue;
        nLayer = pPacket->tStatWord.nLayer;
        break;
    case 0x1F:
        nStat = pPacket->tStatDword.nStat;
        nValue = pPacket->tStatDword.nValue;
        nLayer = pPacket->tStatDword.nLayer;
        break;
    }
    STATLIST_SetUnitStat(pPlayer, nStat, nValue, nLayer);
    sub_00000001400E0330(pPlayer, nStat, nValue);
}
