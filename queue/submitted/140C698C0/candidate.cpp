// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
bool sub_0000000140A482B0(void*, void*, int);   // 0x0000000140A482B0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x0000000140C698C0
bool sub_0000000140C698C0(UNIT** pArg1, UNIT* pArg2)
{
    if (!ITEMSDataTestFlagsDebug(pArg2, 16, 0xB94, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        return false;
    unsigned char nLocal1 = sub_0000000140A41570(pArg2) ? true : false;
    if (nLocal1)
    {
        if (!UnitGetType(*pArg1) && UnitGetClassEx(*pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xB9A) == sub_0000000140A41670(pArg2))
            return true;
        if (UnitGetType(*pArg1) != 1)
            return false;
    }
    if (UnitGetType(*pArg1) != 1)
        return true;
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 0xBA3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        return false;
    if (sub_0000000140A482B0(*pArg1, pArg2, 0))
        return false;
    unsigned char nLocal2 = MONSTERS_GetHirelingAct(*pArg1) ? true : false;
    unsigned char nLocal3 = (unsigned char)(nLocal2 && nLocal1 ? sub_00000001409FF7D0(*pArg1) == sub_0000000140A41670(pArg2) ? 1 : 0 : 1);
    if (nLocal2 && (ITEMSIsA(pArg2, 3) || ITEMSIsA(pArg2, 37)))
        return *(bool*)&nLocal3;
    unsigned char nLocal4 = ITEMS_CheckWeaponIfTwoHanded(pArg2) ? true : false;
    int nLocal5;
    unsigned char nLocal6;
    bool bLocal7 = !nLocal4 || !(nLocal5 = UnitGetClassEx(*pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xBB2), (nLocal6 = UnitGetGameVersion((UNIT const*)*pArg1), MonsterClassTestFlag(nLocal6, nLocal5, 29)));
    int nLocal8;
    int nLocal9;
    sub_0000000140ADD070(*pArg1, &nLocal9, &nLocal8);
    return nLocal3 && bLocal7 && (nLocal9 != -1 && ITEMSIsA(pArg2, nLocal9) || nLocal8 != -1 && ITEMSIsA(pArg2, nLocal8));
}
