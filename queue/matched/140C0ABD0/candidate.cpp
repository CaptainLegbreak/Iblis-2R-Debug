// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140C05090;
struct Object_140C0ABD0;
struct ROOM;
struct UNIT;
struct Object_140C0ABD0
{
    char _unk0x00[0x400];
};
struct Object_140C05090
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void* sub_0000000140C05090(D2GameStrc*, UNIT*, void*, int, int, Object_140C05090*, int*, int, void*, int);   // 0x0000000140C05090
void sub_0000000140C09D00(void*, unsigned char);   // 0x0000000140C09D00
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C0AFE0(void*, void*);   // 0x0000000140C0AFE0
void sub_0000000140C0B090(void*, void*);   // 0x0000000140C0B090
bool sITEMSIsDuplicatable(void*);   // 0x0000000140C10470
int sub_0000000140C63EA0(void*, void*, int, int, unsigned char);   // 0x0000000140C63EA0

// 0x0000000140C0ABD0
void* sub_0000000140C0ABD0(D2GameStrc* pArg1, UNIT* hItem, void* pArg3)
{
#line 3781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(sITEMSIsDuplicatable(hItem));
    ROOM* pLocal1 = UnitGetRoom(hItem);
    void* pLocal2;
    sub_0000000140BC1730(&pLocal2);
    Object_140C0ABD0 tLocal3;
    int nLocal4 = sub_0000000140A4B2F0(hItem, &tLocal3, (void*)0x400, 1, 1, 0, &pLocal2);
    Object_140C0ABD0* pLocal5 = &tLocal3;
    Object_140C05090 tLocal6;
    sub_0000000140A4B390(pArg1->nDataSet, pLocal5, (void*)(long long)nLocal4, 1, &tLocal6);
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)sub_0000000140C05090(pArg1, (UNIT*)pLocal1, pLocal5, nLocal4, 1, &tLocal6, &nLocal7, 105, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xED0);
    if (!pLocal8)
        return nullptr;
    sub_0000000140C09D00(pLocal8, 1);
    pLocal5 = (Object_140C0ABD0*)((long long)pLocal5 + (long long)nLocal7);
    nLocal4 -= nLocal7;
    sub_0000000140A40250(pLocal8, 0x80000, 1);
    sub_0000000140A40250(pLocal8, 0x2000, 0);
    if (tLocal6.n14 != 0)
    {
        int nLocal9 = tLocal6.n14;
        for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
        {
            sub_0000000140A4B390(pArg1->nDataSet, pLocal5, (void*)(long long)nLocal4, 1, &tLocal6);
            UNIT* pLocal11 = (UNIT*)sub_0000000140C05090(pArg1, nullptr, pLocal5, nLocal4, 1, &tLocal6, &nLocal7, 105, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEE9);
            if (!pLocal11)
                return nullptr;
            sub_0000000140C09D00(pLocal11, 1);
            pLocal5 = (Object_140C0ABD0*)((long long)pLocal5 + (long long)nLocal7);
            nLocal4 -= nLocal7;
            UNITS_ChangeAnimMode(pLocal11, 4);
            int nLocal12 = UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEF8);
            int nLocal13 = UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEF8);
#line 3834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(sub_0000000140C63EA0(pArg1, pLocal8, nLocal13, nLocal12, 0) || 0, "0");
            sub_0000000140A40250(pLocal11, 0x80000, 1);
            sub_0000000140A40250(pLocal11, 0x2000, 0);
        }
    }
    sub_0000000140A40250(hItem, 0x8000000, 1);
    sub_0000000140C0AFE0(pArg1, pLocal8);
    sub_0000000140C0B090(pArg1, pLocal8);
    return pLocal8;
}
