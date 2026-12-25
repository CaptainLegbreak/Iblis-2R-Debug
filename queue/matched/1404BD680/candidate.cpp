// 0x00000001404BD680  the row of the client NPC menu table (0x142A48830: blz vector of 0x48-byte rows, the NPC's
// class id first) for an NPC; -1 for no unit, 0 when the NPC has no row.
// mxl2012-d2r: "Client menu builder / NPC row index / click-send | 0x1147a0 / 0x113990 / 0x117510 | verified".
// iblis: std:c++17
#include "D2Assert.h"

struct UNIT;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

using Size = unsigned long long;
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct D2NpcMenuRowStrc
{
    short nNpcId;                                    // +0x00
    char _unk0x02[0x46];
};

struct D2NpcMenuTable
{
    D2NpcMenuRowStrc* pRows;
    Size nCount;

    const D2NpcMenuRowStrc& operator[](Size n) const;   // 0x00000001404C8A50
    Size size() const { return nCount; }
};

int UNITS_GetUnitClassId(UNIT* pUnit, const char*, int);   // 0x00000001409F3E10
// iblis: differs verified name; the original returns the unit class id in ax
extern D2NpcMenuTable g_0000000149D5F768;   // 0x0000000149D5F768

// 0x00000001404BD680
int sub_00000001404BD680(UNIT* pNpc)
{
    if (!pNpc)
    {
        return -1;
    }

    const short nClassId = UNITS_GetUnitClassId(pNpc, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 4310);
    for (int i = 0; i < (int)g_0000000149D5F768.size(); ++i)
    {
        if (g_0000000149D5F768[i].nNpcId == nClassId)
        {
            return i;
        }
    }

    return 0;
}
