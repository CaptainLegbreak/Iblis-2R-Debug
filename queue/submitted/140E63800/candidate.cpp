// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AnimSeqTxt;
struct Object_140E63800;
struct UNIT;
struct Object_140E63800
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x14];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
};

int sub_00000001409F5510(void*);   // 0x00000001409F5510
void* sub_00000001409F6000(void*);   // 0x00000001409F6000
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(UNIT const*);   // 0x0000000140B18B80
void sub_0000000140B18DE0(void*, int, void*);   // 0x0000000140B18DE0

// 0x0000000140E63800
int sub_0000000140E63800(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        int nLocal2 = (int)DATATBLS_GetSeqFramePointsCount((UNIT const*)pArg1) >> 8;
        int nLocal3 = sub_00000001409F5510(pArg1);
        for (int nLocal4 = nLocal3 + 1; nLocal4 < nLocal2; ++nLocal4)
        {
            int nLocal5;
            sub_0000000140B18DE0(pLocal1->p40, nLocal3 << 8, &nLocal5);
            if (nLocal5 != 0)
                return nLocal5;
        }
    }
    else
    {
        unsigned int nLocal6 = pLocal1->dwFrameCountPrecise >> 8;
        int nLocal7 = pLocal1->nSeqCurrentFramePrecise >> 8;
        Object_140E63800* pLocal8 = (Object_140E63800*)sub_00000001409F6000(pArg1);
#line 2330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal6 <= pLocal8->n08, "(DWORD)nLength <= pctAnimInfo->dwFrames");
        if (nLocal6 > pLocal8->n08)
            return 0;
        for (int nLocal9 = nLocal7 + 1; nLocal9 < (int)nLocal6; ++nLocal9)
        {
            if (pLocal8->an10[nLocal7])
                return pLocal8->an10[nLocal7];
        }
    }
    return 0;
}
