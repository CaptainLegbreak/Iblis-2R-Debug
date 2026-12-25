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

struct D2DrlgActStrc;
struct Object_1406575D0;
struct UNIT;
struct Object_1406575D0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x28];
    unsigned char nF9;                      // 0xF9
    char _unk0xFA[0x2A];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    Object_1406575D0** pMonsterData;        // 0x10
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_00000001406579E0(UNIT*, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x00000001406579E0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_0000000140A0A6C0(void*, void*);   // 0x0000000140A0A6C0

// 0x00000001406575D0
int sub_00000001406575D0(UNIT* pArg1, int nArg2)
{
    Object_1406575D0* pLocal1 = *pArg1->pMonsterData;
    if (!pLocal1->nF9)
        return 0;
    int nLocal2 = sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr);
    switch (nLocal2)
    {
    case 0:
        if (pArg1->dwAnimMode == 2 || pArg1->dwAnimMode == 1)
        {
            pArg1->dwAnimMode = 0;
            if (nArg2 == 0)
                sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
            sub_00000001406579E0(pArg1, (unsigned short)pLocal1->anD0[(unsigned long long)pArg1->dwAnimMode], pLocal1->n124, pLocal1->n125, pLocal1->n126);
            sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)pArg1->dwAnimMode]);
            return 1;
        }
        break;
    case 1:
    case 2:
    case 3:
        if (pArg1->dwAnimMode == 0)
        {
            pArg1->dwAnimMode = 1;
            if (nArg2 == 0)
                sub_000000014053CA60(pArg1, 0);
            sub_00000001403A02E0(pArg1);
            sub_00000001409F4720(pArg1, pLocal1->an85[(unsigned long long)pArg1->dwAnimMode]);
        }
        sub_00000001406579E0(pArg1, (unsigned short)pLocal1->anD0[(unsigned long long)pArg1->dwAnimMode], pLocal1->n124, pLocal1->n125, pLocal1->n126);
        return 1;
        break;
    default:
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
    return 0;
}
