// Source/D2Client/UI/Widgets/PaladinAuraWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Object_143F63510;


struct Object_143F63510
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};


// 0x0000000143F63510
void sub_0000000143F63510(PaladinAuraWidget* pThis)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_143F63510** pLocal2 = (Object_143F63510**)UNITS_GetRightSkill(pLocal1);
    sub_0000000140740770((Object_140533780*)pThis, nullptr, 0);
    void* pLocal3;
    int nLocal4;
    if (pLocal2 && (pLocal3 = sub_000000014051D4C0(), (nLocal4 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PaladinAuraWidget.cpp", 19), sub_000000014051EF20(pLocal3, nLocal4))))
    {
        int nLocal5 = (*pLocal2)->nA0;
        if (nLocal5 >= 0)
        {
            D2StatesTxt* pLocal6 = (D2StatesTxt*)((void*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pLocal1), nLocal5));
            if (pLocal6 && ((unsigned char*)&pLocal6->pdwFlags)[0] & gdwBitMasks[1])
                sub_0000000140740770((Object_140533780*)pThis, pLocal2, 0);
        }
    }
    sub_000000014073F310(pThis);
}

