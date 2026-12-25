// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[4];
    char n04;
    char aUnknown05[3];
    char n08;
    char aUnknown09[3];
    char n0C;
};

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141A021D0;
struct Object_141A03230;
struct Object_141A032F0;
struct Object_141A032F0_1;
struct Object_141A032F0_2;
struct Object_141A032F0_3;
struct Object_141A032F0_4;
struct Object_141A032F0_5;
struct Object_141A032F0
{
    char _unk0x00[0x500];
    int n500;                           // 0x500
    int n504;                           // 0x504
};
struct Object_141A032F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
};
struct Object_141A032F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_141A032F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_141A032F0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                   // 0x04
};
struct Object_141A032F0_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_0000000141A021D0(Object_141A021D0*);   // 0x0000000141A021D0
int sub_0000000141A03180(unsigned char, unsigned char);   // 0x0000000141A03180
int sub_0000000141A03230(Object_141A03230*);   // 0x0000000141A03230
bool sub_0000000141A04BC0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000141A04BC0
// iblis: differs the variables are handed on by their address
void sub_0000000141A057E0(void*);   // 0x0000000141A057E0

// 0x0000000141A032F0
void* sub_0000000141A032F0(unsigned char nArg1, unsigned long long nArg2, void* pArg3, int nArg4, Object_141A032F0* pArg5, unsigned char nArg6, void* pfFuncOperandsMatchFunc, unsigned int nArg8)
{
    while (pArg5->n500 > 0)
    {
        Object_141A032F0_2* pLocal1 = (Object_141A032F0_2*)(&((Object_141A032F0_1*)pArg5)[pArg5->n500 - 1].n00);
        if (!sub_0000000141A03180(pLocal1->n00, nArg6))
        {
            break;
        }
        int nLocal2 = sub_0000000141A03230((Object_141A03230*)pLocal1);
        if (pLocal1->n00 == 1)
        {
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(pfFuncOperandsMatchFunc, "pfFuncOperandsMatchFunc");
#line 828 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            if (!BC_VERIFY_HAND(((bool (*)(unsigned char, int, int, int))pfFuncOperandsMatchFunc)(nArg1, pLocal1->n04, pLocal1->n0C, pLocal1->n08), (&c0 = *(const Reported*)pLocal1), "pfFuncOperandsMatchFunc(ver, opEntry.opEx, opEntry.funcOperands, opEntry.data)", "\"Function has wrong number of parameters!\"", sub_0000000141A04BC0, "Function has wrong number of parameters!", &c0.n04, &c0.n0C, &c0.n08))
            {
                ((unsigned char*)pArg3)[0] = 0;
                return 0;
            }
        }
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT(pArg5->n504 >= nLocal2, "tOp.nOperands >= nop");
        if (pArg5->n504 < nLocal2)
        {
            ((unsigned char*)pArg3)[0] = 0;
            return 0;
        }
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT((long long)(nArg2 - (long long)pArg3) < (long long)nArg4, "pCur - pBBE < nMaxLen");
        if ((long long)(nArg2 - (long long)pArg3) >= (long long)nArg4)
        {
            ((unsigned char*)pArg3)[0] = 0;
            return 0;
        }
        ((Object_141A032F0_3*)nArg2)->n00 = pLocal1->n00;
        ++nArg2;
        if (pLocal1->n00 == 1)
        {
            ((Object_141A032F0_3*)nArg2)->n00 = *(unsigned char*)&nArg8;
            ++nArg2;
            ((Object_141A032F0_3*)nArg2)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
            ++nArg2;
            pLocal1->n10 = 1;
        }
        sub_0000000141A057E0(pLocal1);
        --pArg5->n500;
        pArg5->n504 -= nLocal2;
        ++pArg5->n504;
    }
    if (nArg6 != 23 && nArg6 != 3 && nArg6)
    {
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT(pArg5->n500 < 64, "tOp.nCount < BBE_MAX_OPSTACK");
        if (pArg5->n500 >= 64)
        {
            ((unsigned char*)pArg3)[0] = 0;
            return 0;
        }
        Object_141A032F0_4* pLocal3 = (Object_141A032F0_4*)(&((Object_141A032F0_1*)pArg5)[pArg5->n500].n00);
        pLocal3->n00 = nArg6;
        pLocal3->n04 = nArg8;
        ++pArg5->n500;
    }
    if (!nArg6)
    {
        if ((void*)nArg2 == pArg3)
        {
            return 0;
        }
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT((long long)(nArg2 - (long long)pArg3) < (long long)nArg4, "pCur - pBBE < nMaxLen");
        if ((long long)(nArg2 - (long long)pArg3) >= (long long)nArg4)
        {
            ((unsigned char*)pArg3)[0] = 0;
            return 0;
        }
        ((Object_141A032F0_3*)nArg2)->n00 = 0;
        ++nArg2;
    }
    if (nArg6 == 3)
    {
        Object_141A032F0_5* pLocal4 = (Object_141A032F0_5*)sub_0000000141A021D0((Object_141A021D0*)pArg5);
        if (pLocal4)
        {
            ++pLocal4->n0C;
        }
    }
    return (void*)nArg2;
}
