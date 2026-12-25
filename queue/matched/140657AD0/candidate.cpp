// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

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

struct Object_140657AD0;
struct UNIT;
struct Object_140657AD0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x63];
    unsigned char anE9[1];                  // 0xE9
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    Object_140657AD0** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660

// 0x0000000140657AD0
void sub_0000000140657AD0(UNIT* pArg1)
{
    if (pArg1->dwAnimMode == 3)
    {
        pArg1->dwAnimMode = 0;
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[(unsigned long long)pArg1->dwAnimMode];
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    else if (pArg1->dwAnimMode == 1)
    {
        UNITS_FreeCollisionPath(pArg1);
        pArg1->dwAnimMode = 2;
        pArg1->nSeqCurrentFramePrecise = (*pArg1->pMonsterData)->anE9[(unsigned long long)pArg1->dwAnimMode];
        sub_000000014053CA60(pArg1, 0);
        sub_00000001403A02E0(pArg1);
    }
    else
    {
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
    Object_140657AD0* pLocal1 = *pArg1->pMonsterData;
    sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)pArg1->dwAnimMode]);
}
