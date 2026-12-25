// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE8A00;
struct Object_140CE8A00_1;
struct Object_140CE8A00_2;
struct Object_140CE8A00_3;
struct UNIT;
struct Object_140CE8A00_3
{
    void* _unk0x00[4];
};
struct Object_140CE8A00_2
{
    void* _unk0x00[3];
};
struct Object_140CE8A00_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE8A00
{
    char _unk0x00;
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
};
#pragma pack(pop)

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140CFFD70(void*, void*, void*, void*);   // 0x0000000140CFFD70
void* sub_0000000140D086B0(void*, void*, void*, void*);   // 0x0000000140D086B0
void* sub_0000000140D08910(void*, void*, void*, void*);   // 0x0000000140D08910
int sub_0000000140D1A3C0(void*);   // 0x0000000140D1A3C0
int sub_0000000140D64CB0(void*);   // 0x0000000140D64CB0
int sub_0000000140D65BC0(void*);   // 0x0000000140D65BC0
void* sub_0000000140D75BD0(void*, void*);   // 0x0000000140D75BD0
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70
int sub_0000000140E08AF0(short);   // 0x0000000140E08AF0
int sub_0000000140E08CC0(void*, unsigned short);   // 0x0000000140E08CC0
void sub_0000000140E08D10(void*, void*, unsigned short);   // 0x0000000140E08D10

// 0x0000000140CE8A00
int sub_0000000140CE8A00(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "len == sizeof(command)");
    Object_140CE8A00 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    UNIT* pLocal2 = (UNIT*)sub_0000000140DF8C70(pArg2, tLocal1.n01, 50);
    if (!pLocal2)
    {
        Object_140CE8A00_1 tLocal3;
        return sub_0000000140D65BC0(sub_0000000140D08910(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
    if (!sub_0000000140E08AF0(UNITS_GetUnitClassId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1B1C)))
    {
        Object_140CE8A00_2 tLocal4;
        return sub_0000000140D64CB0(sub_0000000140D086B0(&tLocal4, &pArg1, &pArg2, &tLocal1));
    }
    if (!sub_0000000140E08CC0(sub_0000000140D75BD0(pArg1, pArg2), UNITS_GetUnitClassId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1B1F)))
    {
        Object_140CE8A00_3 tLocal5;
        return sub_0000000140D1A3C0(sub_0000000140CFFD70(&tLocal5, &pArg1, &pArg2, &tLocal1));
    }
    sub_0000000140E08D10(pArg1, pArg2, UNITS_GetUnitClassId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1B22));
    return 0;
}
