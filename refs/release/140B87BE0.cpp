// Starting point from Iblis-2R, Release 0x1402B96E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Picks the object class for the unit's mode 0x29..0x2D and hands it to sub_0000000140B62EC0, which must succeed.
#include "D2Assert.h"

struct Unit_1402B96E0
{
    char unk0x000[0x1F8];
    int nMode;                              // 0x1F8
};

int sub_0000000140B62EC0(void* pGame, Unit_1402B96E0* pUnit, int nClass, int nIndex, int nFlags);   // 0x0000000140B62EC0

// 0x0000000140B87BE0
void sub_0000000140B87BE0(void* pGame, Unit_1402B96E0* pUnit)
{
    int nClass = 0;
    switch (pUnit->nMode)
    {
    case 0x29:
    case 0x2A:
        nClass = 0x184;
        break;
    case 0x2B:
        nClass = 0x186;
        break;
    case 0x2C:
        nClass = 0x19C;
        break;
    case 0x2D:
        nClass = 0x185;
        break;
    default:
        break;
    }
    D2_ASSERT(nClass && sub_0000000140B62EC0(pGame, pUnit, nClass, -1, 0));
}
