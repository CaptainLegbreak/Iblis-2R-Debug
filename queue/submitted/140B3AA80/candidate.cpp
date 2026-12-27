// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgStrc;
struct Object_1409A6E50;
struct D2DrlgLevelStrc;
struct Object_1409A6E50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, Object_1409A6E50*);   // 0x00000001409A6E50
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AD400(unsigned char, D2DrlgLevelStrc*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
int sub_0000000140B3A7F0(unsigned char, void*, int, int, int);   // 0x0000000140B3A7F0
void* sub_0000000140B3A8E0(D2DrlgLevelStrc*, int);   // 0x0000000140B3A8E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3A9A0(D2DrlgLevelStrc*);   // 0x0000000140B3A9A0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_CreateLevelConnections(unsigned char, D2DrlgStrc*, unsigned char);   // 0x0000000140B660F0

// 0x0000000140B3AA80
void sub_0000000140B3AA80(unsigned char nArg1, D2DrlgStrc* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    DRLGOUTPLACE_CreateLevelConnections(nArg1, pArg2, nArg3);
    Object_1409A6E50* pLocal1 = (Object_1409A6E50*)sub_00000001409A68D0(nArg1, pArg2, nArg4);
    if (!pLocal1->p10)
        sub_00000001409A6E50(nArg1, pLocal1);
    Object_1409A6E50* pLocal2 = (Object_1409A6E50*)sub_00000001409A68D0(nArg1, pArg2, nArg5);
    if (!pLocal2->p10)
        sub_00000001409A6E50(nArg1, pLocal2);
    for (int nLocal3 = 0; nLocal3 < 8; ++nLocal3)
    {
        int nLocal4 = sub_0000000140B3A7F0(nArg1, pArg2, nArg4, nArg5, nLocal3);
        int nLocal5 = sub_0000000140B3A7F0(nArg1, pArg2, nArg5, nArg4, nLocal3);
        if (nLocal4 == -1 && nLocal5 == -1)
        {
            if (nLocal3 == 0)
            {
                sub_00000001409A7A00();
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
                D2_ASSERT_FAIL("i");
                sub_00000001409AC000();
                exit(-1);
            }
            break;
        }
        if (nLocal4 == -1 || nLocal5 == -1)
        {
            if (nLocal3 == 0)
            {
                sub_00000001409A7A00();
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
                D2_ASSERT_FAIL("i");
                sub_00000001409AC000();
                exit(-1);
            }
            break;
        }
        int nLocal6 = sub_0000000140B39FB0(nArg1, pLocal1, (unsigned char)nLocal4);
        if ((nLocal6 != -1 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_ASSERT_FAIL("nWarpFirst != WARP_NONE");
            sub_00000001409AC000();
            exit(-1);
        }
        int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, (unsigned char)nLocal5);
        if ((nLocal7 != -1 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_ASSERT_FAIL("nWarpSecond != WARP_NONE");
            sub_00000001409AC000();
            exit(-1);
        }
        D2DrlgLevelStrc* pLocal8 = (D2DrlgLevelStrc*)sub_0000000140B3A8E0((D2DrlgLevelStrc*)pLocal1, nLocal4);
        D2DrlgLevelStrc* pLocal9 = (D2DrlgLevelStrc*)sub_0000000140B3A8E0((D2DrlgLevelStrc*)pLocal2, nLocal5);
        sub_00000001409AD400(nArg1, pLocal8);
        sub_00000001409AD400(nArg1, pLocal9);
        sub_0000000140B3A9A0((D2DrlgLevelStrc*)pLocal8);
        sub_0000000140B3A9A0((D2DrlgLevelStrc*)pLocal9);
    }
}
