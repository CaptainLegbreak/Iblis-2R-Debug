// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum
{
    LEVEL_VIS_MAX = 8,
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, DRLG_LEVEL*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2A820(unsigned char, DRLG*, int);   // 0x0000000140A2A820
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2C470(unsigned char, DRLG_ROOM*, unsigned char, DRLG_ROOM*, unsigned char, int);   // 0x0000000140A2C470
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x0000000140A2C570
void sub_0000000140A2C570(unsigned char nArg1, DRLG_ROOM* ptRoom1, unsigned char bExit1)
{
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom1 && bExit1 < LEVEL_VIS_MAX);
    int nLocal1 = ptRoom1->ptDrlgLevel->eLevelId;
    DRLG_LEVEL* pLocal2 = ptRoom1->ptDrlgLevel;
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pLocal2->ptDrlg, nLocal1);
    int nLocal4 = pLocal3[(unsigned long long)(unsigned int)bExit1];
    DRLG_LEVEL* pLocal5 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, pLocal2->ptDrlg, nLocal4);
    int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal2->ptDrlg, nLocal4);
    int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, bExit1);
    unsigned char nLocal8 = 0;
    if (!pLocal5->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal5);
    if (nLocal7 != -1)
    {
        int nLocal9 = 0;
        int nLocal10 = 0;
        nLocal8 = 0;
        for (; nLocal8 < bExit1; ++nLocal8)
        {
            if (pLocal3[(unsigned long long)(unsigned int)nLocal8] == nLocal4)
                ++nLocal9;
        }
        nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            if (pLocal6[(unsigned long long)(unsigned int)nLocal8] == nLocal1)
            {
                if (nLocal9 == nLocal10)
                {
                    if (sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->ptRoomFirst, nLocal8, nLocal7))
                        return;
                    else
                        break;
                }
                ++nLocal10;
            }
        }
    }
    nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        if (pLocal6[(unsigned long long)(unsigned int)nLocal8] == nLocal1 && sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->ptRoomFirst, nLocal8, nLocal7))
            return;
    }
    if (ptRoom1->dwFlags & 0x40000)
    {
#line 1079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_HALT_ASSERT_TEXT(nLocal7 == -1, "nWarpType == WARP_NONE");
    }
}
