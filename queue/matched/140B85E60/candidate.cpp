// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140B85E60_1;
struct Object_140B85E60_1
{
    int n00;                            // 0x00
    char _unk0x04[0xAC];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140B85340(DRLG_LEVEL*, int);   // 0x0000000140B85340
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B857C0(unsigned char, DRLG_LEVEL*, int);   // 0x0000000140B857C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B85D10(unsigned char, DRLG_LEVEL*, int, int);   // 0x0000000140B85D10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B85E30(DRLG_LEVEL*);   // 0x0000000140B85E30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B85E60
void sub_0000000140B85E60(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 39)
    {
        return;
    }
    Object_140B85E60_1* pLocal1 = (Object_140B85E60_1*)pArg2->p18;
    if (pLocal1->n00 & 12)
    {
        int nLocal2 = pLocal1->nB0 - 2;
        if (sub_0000000140B85340((DRLG_LEVEL*)pArg2, nLocal2))
        {
            sub_0000000140B857C0(nArg1, (DRLG_LEVEL*)pArg2, nLocal2);
        }
    }
    if (pLocal1->n00 & 32 && !(pLocal1->n00 & 64))
    {
        int nLocal3 = 0;
        if ((int)(long long)sub_0000000140490FC0(&pArg2->tSeed, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp", 481))
        {
            int nLocal4 = 0;
            for (; nLocal4 < pLocal1->nB4 && !nLocal3; ++nLocal4)
            {
                int nLocal5 = 0;
                for (; nLocal5 < pLocal1->nB0 && !nLocal3; ++nLocal5)
                {
                    nLocal3 = sub_0000000140B85D10(nArg1, (DRLG_LEVEL*)pArg2, nLocal4, nLocal5);
                }
            }
        }
        else
        {
            int nLocal6 = 0;
            for (; nLocal6 < pLocal1->nB4 && !nLocal3; ++nLocal6)
            {
                int nLocal7 = 0;
                for (; nLocal7 < pLocal1->nB0 && !nLocal3; ++nLocal7)
                {
                    nLocal3 = sub_0000000140B85D10(nArg1, (DRLG_LEVEL*)pArg2, nLocal7, nLocal6);
                }
            }
        }
#line 502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        BC_VERIFY_TEXT(nLocal3, "fAdded");
    }
    if (pLocal1->n00 & 28 && !(pLocal1->n00 & 64))
    {
        int nLocal8 = pLocal1->nB0 - (pLocal1->n00 & 16 ? 4 : 5);
        int nLocal9 = pLocal1->nB4 - 4;
        int nLocal10 = (int)(long long)sub_0000000140490FC0(&pArg2->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp", 512);
        int nLocal11 = nLocal10 % 2 ? 3 : nLocal8;
        int nLocal12 = nLocal10 / 2 ? 3 : nLocal9;
        int nLocal13 = sub_0000000140B85E30((DRLG_LEVEL*)pArg2);
        sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal11, nLocal12, nLocal13, -1, 0);
        pLocal1->n00 |= 64;
    }
}
