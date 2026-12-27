// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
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

struct Object_140B62BA0_1;
struct Object_140B861D0;
struct Object_140B861D0
{
    int n00;                                // 0x00
    char _unk0x04[0xAC];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B62BA0(unsigned char, DRLG_LEVEL*, Object_140B62BA0_1*, int, int, int, int);   // 0x0000000140B62BA0
// iblis: differs the types here are placeholders, and the code is the same
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
unsigned char sub_0000000140B85340(DRLG_LEVEL*, int);   // 0x0000000140B85340
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B857C0(unsigned char, DRLG_LEVEL*, int);   // 0x0000000140B857C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B85E30(DRLG_LEVEL*);   // 0x0000000140B85E30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B861D0
void sub_0000000140B861D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 39)
        return;
    Object_140B861D0* pLocal1 = (*(Object_140B861D0 **)&pArg2->p18);
    if (pLocal1->n00 & 0x10)
    {
        int nLocal2 = pLocal1->nB0 / 2 - 1;
        if (sub_0000000140B85340(pArg2, nLocal2))
            sub_0000000140B857C0(nArg1, (DRLG_LEVEL*)pArg2, nLocal2);
    }
    if (pLocal1->n00 & 0x80)
    {
        int nLocal3 = 0;
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal3, 0, 3, 1, false);
    }
    if (pLocal1->n00 & 0x100)
    {
        int nLocal4 = pLocal1->nB0 - 7;
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal4, 0, 3, 2, false);
    }
    if (pLocal1->n00 & 0x200)
    {
        int nLocal5 = 1;
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, 0, nLocal5, 2, 1, false);
    }
    if (pLocal1->n00 & 0x400)
    {
        int nLocal6 = pLocal1->nB4 - 6;
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, 0, nLocal6, 2, 1, false);
    }
    if (!(pLocal1->n00 & 0x40))
    {
        int nLocal7 = sub_0000000140B85E30((DRLG_LEVEL*)pArg2);
        int fAdded = 0;
        if (nLocal7 == 52)
        {
            DRLG_LEVEL* pLocal8 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, (*(void **)&pArg2->ptDrlg), 1);
            Object_140B62BA0_1* pLocal9 = (Object_140B62BA0_1*)((unsigned char*)&pLocal8->tCoords);
            fAdded = sub_0000000140B62BA0(nArg1, (DRLG_LEVEL*)pArg2, pLocal9, nLocal7, -1, 1, 15);
        }
        else
            fAdded = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal7, -1, 1, 15);
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        BC_VERIFY(fAdded);
        pLocal1->n00 |= 64;
    }
}
