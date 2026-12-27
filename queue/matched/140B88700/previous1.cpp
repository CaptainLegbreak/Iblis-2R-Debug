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

struct Object_140B88700;
struct Object_140B88700_1;
struct Object_140B88700_2;
struct Owner_1402BC040;
struct Object_140B88700_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_140B88700_1
{
    char _unk0x00[0x850];
    unsigned char n850;                     // 0x850
};
struct Object_140B88700
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
};
struct Owner_1402BC040
{
    char _unk0x00[0x1C8];
    Object_140B88700_1* p1C8;               // 0x1C8
    int n1D0;                               // 0x1D0
    char _unk0x1D4[0x4];
    int* pnJungleDefs;                      // 0x1D8
    char _unk0x1E0[0x4];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
};

extern int g_0000000145D00420[];   // 0x0000000145D00420
extern Object_140B88700_2 g_0000000145D00430[];   // 0x0000000145D00430
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B88700
void sub_0000000140B88700(unsigned char nArg1, Owner_1402BC040* ptDrlgLevel)
{
    Object_140B88700* pLocal1;
    Object_140B88700_1* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nFileIndex;
    int nLocal6;
    int nLocal7;
    switch (ptDrlgLevel->n1F8)
    {
    case 76:
    case 77:
    case 78:
        pLocal1 = (Object_140B88700*)sub_00000001409AF830(nArg1, 76);
        pLocal2 = ptDrlgLevel->p1C8;
        nLocal4 = pLocal1->an0C[(unsigned long long)(unsigned int)pLocal2->n850] / 32;
        nLocal5 = pLocal1->an18[(unsigned long long)(unsigned int)pLocal2->n850] / 32;
        nLocal6 = 0;
        nLocal3 = sub_0000000140491090(&ptDrlgLevel->n1E4, ptDrlgLevel->n1D0 == 3 ? 6 : 2);
        nFileIndex = 0;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        BC_VERIFY(ptDrlgLevel->pnJungleDefs);
        nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            if (ptDrlgLevel->n1F8 == 76 && nLocal7 == nLocal5 - 1)
            {
                int nLocal8 = ptDrlgLevel->pnJungleDefs[nLocal4 * nLocal5 - 1] == 0 ? 1 : 0;
                sub_0000000140B629A0(nArg1, ptDrlgLevel, 0, nLocal7 << 2, 573, nLocal8, false);
                nLocal6 += 2;
                continue;
            }
            if (ptDrlgLevel->n1F8 == 78 && nLocal7 == 0)
            {
                int nLocal9 = ptDrlgLevel->pnJungleDefs[1] == 0 ? 1 : 0;
                sub_0000000140B629A0(nArg1, ptDrlgLevel, 0, nLocal7 << 2, 574, nLocal9, false);
                nLocal6 += 2;
                continue;
            }
            for (int nLocal10 = 0; nLocal10 < nLocal4; ++nLocal10)
            {
                int nLocal11 = ptDrlgLevel->pnJungleDefs[nLocal6];
                ++nLocal6;
                int nLocal12 = nLocal11;
                int nLocal13 = -1;
                if (nLocal12 > 574)
                {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
                    BC_VERIFY(nFileIndex < 3);
                    nLocal12 += g_0000000145D00420[ptDrlgLevel->n1F8 - 76];
                    int nLocal14 = (&g_0000000145D00430[nLocal3])->an00[nFileIndex];
                    ++nFileIndex;
                    nLocal13 = nLocal14;
                }
                if (nLocal12 != 0)
                    sub_0000000140B629A0(nArg1, ptDrlgLevel, nLocal10 << 2, nLocal7 << 2, nLocal12, nLocal13, false);
            }
        }
    }
}
