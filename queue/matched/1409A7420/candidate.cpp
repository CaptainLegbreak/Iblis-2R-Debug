// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_1409A7420;
struct Object_1409A7420_1;
struct Object_1409A7420_2;
struct Object_1409A7420_3;
struct Object_1409A7420
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    unsigned char n24;                  // 0x24
};
struct Object_1409A7420_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1409A7420_2
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                  // 0x68
};
struct Object_1409A7420_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_00000001409A7AA0(D2DrlgLevelStrc*, int*, int*, int*, int*);   // 0x00000001409A7AA0
// iblis: differs the types here are placeholders, and the code is the same

struct Object_1409A9540_2;
struct Object_1409AB950;
struct Object_1409AB950_2;
struct Object_1409AB950_3;
struct Object_1409AB950_4;
struct Object_1409AB950_5;
struct Object_1409AB950_6;
struct Object_1409AB950
{
    int n00;                            // 0x00
};
struct Object_1409AB950_2
{
    int n00;                            // 0x00
};
struct Object_1409AB950_3
{
    Object_1409AB950_5* p00;            // 0x00
};
struct Object_1409AB950_4
{
    Object_1409AB950_6* p00;            // 0x00
};
struct Object_1409AB950_5
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1409AB950_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
bool sub_00000001409A9540(Object_1409A9540_2*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9540
// iblis: differs what a check hands on is known by its address here
struct Object_1409AB7D0;
struct Object_1409AB7D0_2;
struct Object_1409AB7D0_3;
struct Object_1409AB7D0_4;
struct Object_1409AB7D0_5;
struct Object_1409AB7D0_6;
struct Object_1409AB7D0
{
    int n00;                            // 0x00
};
struct Object_1409AB7D0_2
{
    int n00;                            // 0x00
};
struct Object_1409AB7D0_3
{
    Object_1409AB7D0_5* p00;            // 0x00
};
struct Object_1409AB7D0_4
{
    Object_1409AB7D0_6* p00;            // 0x00
};
struct Object_1409AB7D0_5
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1409AB7D0_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
bool sub_00000001409A9730(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9730
// iblis: differs what a check hands on is known by its address here

// 0x00000001409A7420
void sub_00000001409A7420(Object_1409A7420* ptDrlgLevel)
{
#line 853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT_TEXT(ptDrlgLevel, "ptDrlgLevel");
#line 854 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_TEXT(ptDrlgLevel->p10, "ptDrlgLevel->ptRoomFirst");
    int nLocal2;
    int nLocal4;
    int nLocal1;
    int nLocal3;
    sub_00000001409A7AA0((D2DrlgLevelStrc*)ptDrlgLevel, &nLocal1, &nLocal2, &nLocal3, &nLocal4);
    Object_1409A7420_1* pLocal5 = (Object_1409A7420_1*)(&ptDrlgLevel->n24);
    Object_1409A7420_2* pLocal6 = (Object_1409A7420_2*)ptDrlgLevel->p10;
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_SAY(pLocal5->n08 >= nLocal3 - nLocal1, (&c0 = *(Object_1409AB950_3*)(&ptDrlgLevel), &c1 = *(Object_1409AB950_4*)(&pLocal5), &c2 = *(Object_1409AB950*)(&nLocal3), &c3 = *(Object_1409AB950_2*)(&nLocal1)), "ptCoordsLevel->nSizeTileX >= nTileMaxX - nTileMinX", "\"Level \"\0ptDrlgLevel->eLevelId\0\": has a width of \"\0ptCoordsLevel->nSizeTileX\0\" but a bounds width of \"\0nTileMaxX - nTileMinX", int nLocal1 = (&c2)->n00 - (&c3)->n00; return sub_00000001409A9540((Object_1409A9540_2*)&site, (void*)"Level ", &(&c0)->p00->n1F8, (void*)": has a width of ", &(&c1)->p00->n08, (void*)" but a bounds width of ", &nLocal1););
#line 862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_SAY(pLocal5->n0C >= nLocal4 - nLocal2, (&c0 = *(Object_1409AB7D0_3*)(&ptDrlgLevel), &c1 = *(Object_1409AB7D0_4*)(&pLocal5), &c2 = *(Object_1409AB7D0*)(&nLocal4), &c3 = *(Object_1409AB7D0_2*)(&nLocal2)), "ptCoordsLevel->nSizeTileY >= nTileMaxY - nTileMinY", "\"Level \"\0ptDrlgLevel->eLevelId\0\": has a height of \"\0ptCoordsLevel->nSizeTileY\0\" but a bounds height of \"\0nTileMaxY - nTileMinY", int nLocal1 = (&c2)->n00 - (&c3)->n00; return sub_00000001409A9730(&site, (void*)"Level ", &(&c0)->p00->n1F8, (void*)": has a height of ", &(&c1)->p00->n0C, (void*)" but a bounds height of ", &nLocal1););
    while (pLocal6)
    {
        Object_1409A7420_3* pLocal7 = (Object_1409A7420_3*)(&pLocal6->n68);
        pLocal7->n00 = pLocal5->n00 - nLocal1 + pLocal7->n00;
        pLocal7->n04 = pLocal5->n04 - nLocal2 + pLocal7->n04;
        pLocal6 = (Object_1409A7420_2*)pLocal6->p50;
    }
}
