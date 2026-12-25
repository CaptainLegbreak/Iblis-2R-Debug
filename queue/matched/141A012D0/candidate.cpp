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
struct Object_141A03230;
struct Object_141A032F0;
struct Object_141A037F0_1;
struct Object_141A03A70_1;
struct Object_141A04D60;
struct Object_141A012D0;
struct Object_141A012D0_1;
struct Object_141A012D0_2;
struct Object_141A012D0_3;
struct Object_141A012D0_4;
struct Object_141A012D0_5;
struct Object_141A012D0_6;
struct Object_141A012D0_1
{
    int _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_141A012D0
{
    Object_141A012D0_1 a00[64];
    int n500;                           // 0x500
    int n504;                           // 0x504
    char _unk0x508[0x1];
};
#pragma pack(pop)
struct Object_141A012D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_141A012D0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_141A012D0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_141A012D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_141A012D0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000141A00470(unsigned char, void*, int, void*, void*, int, void*);   // 0x0000000141A00470
void* sub_0000000141A02250(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000141A02250
int sub_0000000141A03230(Object_141A03230*);   // 0x0000000141A03230
void* sub_0000000141A032F0(unsigned char, unsigned long long, void*, int, Object_141A032F0*, unsigned char, void*, unsigned int);   // 0x0000000141A032F0
void* sub_0000000141A037F0(unsigned long long, void*, int, Object_141A037F0_1*, int);   // 0x0000000141A037F0
void* sub_0000000141A03A70(unsigned long long, void*, int, Object_141A03A70_1*, int);   // 0x0000000141A03A70
bool sub_0000000141A04BC0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000141A04BC0
// iblis: differs the variables are handed on by their address
void* sub_0000000141A04D60(Object_141A04D60*);   // 0x0000000141A04D60
void sub_0000000141A057E0(void*);   // 0x0000000141A057E0

// 0x0000000141A012D0
int sub_0000000141A012D0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_141A012D0 tLocal1;
    sub_0000000141A04D60((Object_141A04D60*)(&tLocal1));
    tLocal1.n500 = 0;
    tLocal1.n504 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg3;
    int nLocal3 = 0;
    int nLocal4 = 0;
    do
    {
        unsigned char nLocal5 = 0;
        int nLocal6;
        pArg2 = sub_0000000141A02250(nArg1, &tLocal1, pArg2, &nLocal5, &nLocal6, pArg5, pArg7);
        if (!pArg2)
        {
            break;
        }
        switch ((int)nLocal5)
        {
        case 0:
        {
#line 1038 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(tLocal1.n500 < 64, "tOp.nCount < BBE_MAX_OPSTACK");
            if (tLocal1.n500 >= 64)
            {
                ((unsigned char*)pArg3)[0] = 0;
                return 0;
            }
            void* pLocal7 = &tLocal1.a00[tLocal1.n500];
            ++tLocal1.n500;
            Object_141A012D0_2* pLocal8 = (Object_141A012D0_2*)pLocal7;
            pLocal8->n00 = 2;
            break;
        }
        case 1:
        {
            while (tLocal1.n500 > 0)
            {
                Object_141A012D0_3* pLocal9 = (Object_141A012D0_3*)(&tLocal1.a00[tLocal1.n500 - 1]);
                if (pLocal9->n00 == 2)
                {
                    break;
                }
                if (pLocal9->n00 == 1)
                {
                    ++pLocal9->n0C;
#line 1063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                    if (!BC_VERIFY_HAND(((bool (*)(unsigned char, int, int, int))pArg6)(nArg1, pLocal9->n04, pLocal9->n0C, pLocal9->n08), (&c0 = *(const Reported*)pLocal9), "pfFuncOperandsMatchFunc(ver, opEntry.opEx, opEntry.funcOperands, opEntry.data)", "\"Function has wrong number of parameters!\"", sub_0000000141A04BC0, "Function has wrong number of parameters!", &c0.n04, &c0.n0C, &c0.n08))
                    {
                        ((unsigned char*)pArg3)[0] = 0;
                        return 0;
                    }
                }
                int nLocal10 = sub_0000000141A03230((Object_141A03230*)pLocal9);
#line 1072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                D2_ASSERT_TEXT(tLocal1.n504 >= nLocal10, "tOp.nOperands >= nop");
                if (tLocal1.n504 < nLocal10)
                {
                    ((unsigned char*)pArg3)[0] = 0;
                    return 0;
                }
#line 1078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                D2_ASSERT_TEXT((long long)(nLocal2 - (long long)pArg3) < (long long)nArg4, "pCur - pBBE < nMaxLen");
                if ((long long)(nLocal2 - (long long)pArg3) >= (long long)nArg4)
                {
                    ((unsigned char*)pArg3)[0] = 0;
                    return 0;
                }
                tLocal1.n504 -= nLocal10;
                ++tLocal1.n504;
                ((Object_141A012D0_4*)nLocal2)->n00 = pLocal9->n00;
                ++nLocal2;
                if (pLocal9->n00 == 1)
                {
#line 1089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                    D2_ASSERT_TEXT((long long)(nLocal2 - (long long)pArg3) < (long long)nArg4, "pCur - pBBE < nMaxLen");
                    if ((long long)(nLocal2 - (long long)pArg3) >= (long long)nArg4)
                    {
                        ((unsigned char*)pArg3)[0] = 0;
                        return 0;
                    }
                    ((Object_141A012D0_4*)nLocal2)->n00 = *(unsigned char*)((char*)pLocal9 + 4);
                    ++nLocal2;
                    ((Object_141A012D0_4*)nLocal2)->n00 = *(unsigned char*)((char*)&nLocal10 + 0);
                    ++nLocal2;
                    pLocal9->n10 = 1;
                    break;
                }
                sub_0000000141A057E0(pLocal9);
                --tLocal1.n500;
            }
            Object_141A012D0_5* pLocal11 = (Object_141A012D0_5*)(&tLocal1.a00[tLocal1.n500 - 1]);
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(tLocal1.n500 > 0 && (pLocal11->n00 == 2 || pLocal11->n00 == 1), "tOp.nCount > 0 && (opEntry.op == BBE_PAREN || opEntry.op == BBE_FUNC)");
            if (tLocal1.n500 <= 0 || (pLocal11->n00 != 2 && pLocal11->n00 != 1))
            {
                ((unsigned char*)pArg3)[0] = 0;
                return 0;
            }
            sub_0000000141A057E0(pLocal11);
            --tLocal1.n500;
            break;
        }
        case 16:
        {
            nLocal2 = (unsigned long long)sub_0000000141A037F0(nLocal2, pArg3, nArg4, (Object_141A037F0_1*)(&tLocal1), nLocal6);
            nLocal3 = 1;
            break;
        }
        case 17:
        {
            nLocal2 = (unsigned long long)sub_0000000141A03A70(nLocal2, pArg3, nArg4, (Object_141A03A70_1*)(&tLocal1), nLocal6);
            nLocal3 = 1;
            nLocal4 = 1;
            break;
        }
        case 18:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 1, pArg6, nLocal6);
            nLocal3 = 1;
            nLocal4 = 1;
            break;
        }
        case 3:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 16, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 4:
        {
            if (nLocal3)
            {
                nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 17, 0, 0);
            }
            else
            {
                nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 21, 0, 0);
            }
            nLocal3 = 0;
            break;
        }
        case 5:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 18, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 6:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 19, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 9:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 20, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 11:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 10, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 10:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 12, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 12:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 11, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 13:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 13, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 14:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 14, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 15:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 15, 0, 0);
            nLocal3 = 0;
            break;
        }
        case 7:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 22, 0, 0);
            break;
        }
        case 8:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 23, 0, 0);
            if (tLocal1.n500 > 0)
            {
                Object_141A012D0_6* pLocal12 = (Object_141A012D0_6*)(&tLocal1.a00[tLocal1.n500 - 1]);
#line 1194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                D2_ASSERT_TEXT(pLocal12->n00 == 22, "opEntry.op == BBE_OP_TERNARY");
#line 1195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                D2_ASSERT_TEXT(!pLocal12->n04, "opEntry.opEx == 0");
                pLocal12->n04 = 1;
            }
            break;
        }
        case 2:
        {
            nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 3, 0, 0);
        }
        }
        if (!nLocal2)
        {
            ((unsigned char*)pArg3)[0] = 0;
            return 0;
        }
    } while (true);
    nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 0, 0, 0);
    if (!nLocal2)
    {
        ((unsigned char*)pArg3)[0] = 0;
        return 0;
    }
    if (!nLocal4)
    {
        int nLocal13 = sub_0000000141A00470(nArg1, pArg3, sub_0000000140340BA0((void*)(nLocal2 - (long long)pArg3)), 0, 0, 0, 0);
        nLocal2 = (unsigned long long)sub_0000000141A037F0((unsigned long long)pArg3, pArg3, nArg4, (Object_141A037F0_1*)(&tLocal1), nLocal13);
        nLocal2 = (unsigned long long)sub_0000000141A032F0(nArg1, nLocal2, pArg3, nArg4, (Object_141A032F0*)(&tLocal1), 0, 0, 0);
    }
    return sub_0000000140340BA0((void*)(nLocal2 - (long long)pArg3));
}
