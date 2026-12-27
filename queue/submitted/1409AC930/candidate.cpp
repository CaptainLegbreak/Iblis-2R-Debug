// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409AC930;
struct Object_1409AC930
{
    void* _unk0x00[2];
};

extern char g_0000000145CCB570[];   // 0x0000000145CCB570
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AD7B0(void*);   // 0x00000001409AD7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AE2C0(void*);   // 0x00000001409AE2C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AC930
void DrlgTilingUpdate(unsigned char nArg1, DRLG* pArg2)
{
    Object_1409AC930 tLocal1;
    ZoneScoped(&tLocal1, g_0000000145CCB570, 1);
    DRLG* ptDrlg = pArg2;
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
#line 726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(sub_00000001409A7A30(ptDrlg), "DrlgTestClient(ptDrlg)");
    sub_00000001409AE2C0(ptDrlg);
    if (ptDrlg->n124 > 1)
    {
        ptDrlg->n124 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    --ptDrlg->n864;
    if (ptDrlg->n864 > 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_00000001409AD7B0(ptDrlg);
    if (!ptDrlg->p868 || ptDrlg->p868->bZoneCurr != 2)
        ptDrlg->p868 = ptDrlg->at130[2].p40;
    DRLG_ROOM* pLocal3 = ptDrlg->p868;
    if (!pLocal3)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    DRLG_ROOM* pLocal4 = pLocal3;
    do
    {
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_HALT_ASSERT_TEXT(pLocal4->bZoneCurr == 2, "ptRoomCurr->bZoneCurr == 2");
        if (!(pLocal4->dwFlags & 0x100000) && pLocal4 != &ptDrlg->at130[2] && !pLocal4->hRoom)
            sub_00000001409AD7F0(nArg1, pLocal4);
        pLocal4 = pLocal4->p40;
    } while (pLocal4 != pLocal3 && ptDrlg->n124 < 1);
    ptDrlg->n124 = 0;
    ptDrlg->p868 = pLocal4;
    sub_000000014033AAB0(&tLocal1);
}
