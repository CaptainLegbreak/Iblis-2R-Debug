// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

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
struct Object_1409A6E50;
struct Object_140A2A820_1;
struct Object_140A2C2D0;
struct Object_140A2C470;
struct Object_140A2C570;
struct Object_140A2C570
{
    char _unk0x00[0x1C8];
    Object_140A2A820_1* p1C8;               // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};
struct Object_140A2C2D0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x3C];
    Object_140A2C570* p98;                  // 0x98
};
struct Object_1409A6E50
{
    char _unk0x00[0x10];
    Object_140A2C470* p10;                  // 0x10
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
void sub_00000001409A6E50(unsigned char, Object_1409A6E50*);   // 0x00000001409A6E50
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820
int sub_0000000140A2C470(unsigned char, Object_140A2C2D0*, unsigned char, Object_140A2C470*, unsigned char, int);   // 0x0000000140A2C470
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x0000000140A2C570
void sub_0000000140A2C570(unsigned char nArg1, Object_140A2C2D0* ptRoom1, unsigned char bExit1)
{
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom1 && bExit1 < LEVEL_VIS_MAX);
    int nLocal1 = ptRoom1->p98->n1F8;
    Object_140A2C570* pLocal2 = ptRoom1->p98;
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pLocal2->p1C8, nLocal1);
    int nLocal4 = pLocal3[(unsigned long long)(unsigned int)bExit1];
    Object_1409A6E50* pLocal5 = (Object_1409A6E50*)sub_00000001409A68D0(nArg1, pLocal2->p1C8, nLocal4);
    int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal2->p1C8, nLocal4);
    int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, bExit1);
    unsigned char nLocal8 = 0;
    if (!pLocal5->p10)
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
                    if (sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->p10, nLocal8, nLocal7))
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
        if (pLocal6[(unsigned long long)(unsigned int)nLocal8] == nLocal1 && sub_0000000140A2C470(nArg1, ptRoom1, bExit1, pLocal5->p10, nLocal8, nLocal7))
            return;
    }
    if (ptRoom1->n58 & 0x40000 && (nLocal7 == -1 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("nWarpType == WARP_NONE");
        sub_00000001409AC000();
        exit(-1);
    }
}
