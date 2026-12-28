// Source/D2Client/Unit/MonSkill.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UnitPrivate.h"


struct Object_1408C6710_1;


struct Object_1408C6710_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};






// 0x00000001408C6710
int sub_00000001408C6710(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonSkill.cpp", 52)));
    if (!pLocal2)
        return 0;
    Object_1408C6710_1* pLocal3 = (Object_1408C6710_1*)DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal2->n48);
    if (!pLocal3)
        return 0;
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < 8; ++nLocal5)
    {
        if (((short*)&pLocal2->nSkills)[nLocal5] == nArg2)
        {
            switch (nLocal5)
            {
            case 0:
                nLocal4 = pLocal3->n44;
                break;
            case 1:
                nLocal4 = pLocal3->n48;
                break;
            case 2:
                nLocal4 = pLocal3->n4C;
                break;
            case 3:
                nLocal4 = pLocal3->n50;
            }
        }
    }
    if (nLocal4 < 0)
        return 0;
    return nLocal4;
}

