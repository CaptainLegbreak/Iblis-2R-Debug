#include "D2Assert.h"
struct Unit { int eType; int nClass; int nId; };
typedef Unit* UnitHandle;
enum { UNIT_PLAYER = 0 };
struct CorpseNode { int nId; int _pad; CorpseNode* ptNext; };
struct Roster { char _unk0x00[0x40]; void* pField40; int nId; char _unk0x4C[0x2C]; CorpseNode* ptCorpses; char _unk0x80[0xC8]; Roster* ptNext; };
extern Roster* sgptRosterList;   // 0x0000000149D808A0
int UnitGetType(UnitHandle hUnit);   // 0x00000001409F3CD0
int UnitGetIdDbg(UnitHandle hUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
#define UnitGetId(h) UnitGetIdDbg(h, __FILE__, __LINE__)
// 0x000000014050E180
static Roster* sRosterFind(int nId)
{
    Roster* ptRoster = sgptRosterList;
    if (nId == -1)
        return nullptr;
    for (; ptRoster; ptRoster = ptRoster->ptNext)
    {
        if (ptRoster->nId == nId)
            return ptRoster;
        for (CorpseNode* ptNode = ptRoster->ptCorpses; ptNode; ptNode = ptNode->ptNext)
        {
            if (ptNode->nId == nId)
                return ptRoster;
        }
    }
    return nullptr;
}
// 0x000000014050C0A0
void* RosterGetField40(UnitHandle hPlayer)
{
#line 1887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(hPlayer);
#line 1888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    int nId = UnitGetId(hPlayer);
    Roster* ptRoster = sRosterFind(nId);
    if (ptRoster)
        return ptRoster->pField40;
    return nullptr;
}
