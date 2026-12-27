// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140CEE580;
struct Object_140CEE580_1;
struct UNIT;
struct Object_140CEE580_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
#pragma pack(push, 1)
struct Object_140CEE580
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned int n09;                       // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140B2F1E0(void*, unsigned char);   // 0x0000000140B2F1E0

// 0x0000000140CEE580
int sub_0000000140CEE580(Object_140CEE580_1* pArg1, D2UnitStrc* pArg2, void* pArg3, int nArg4)
{
#line 7891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 13, "len == sizeof(command)");
    Object_140CEE580 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    void* chronData = sub_00000001409FD7D0(pArg2);
#line 7895 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(chronData);
    if (!chronData)
        return 1;
    unsigned char nLocal2 = 3;
    switch (tLocal1.n01)
    {
    case 218:
        nLocal2 = 1;
        break;
    case 219:
        nLocal2 = 0;
        break;
    case 220:
        nLocal2 = 2;
        if (tLocal1.n09 < 0 || tLocal1.n09 > 1)
            return 3;
        break;
    default:
        return 3;
    }
    float fLocal3 = sub_0000000140B2F1E0(chronData, nLocal2);
    if (1.0f > fLocal3)
        return 1;
    D2StatListStrc* portalStatsList = STATLIST_GetStatListFromUnitAndState(pArg2, tLocal1.n01);
    if (tLocal1.n05 != 0)
    {
        if (!portalStatsList)
        {
            D2StatListStrc* newStatList = (D2StatListStrc*)sub_0000000140914660(0, 0, 0, UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1F02));
#line 7939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT(newStatList);
            sub_0000000140914A40(newStatList, tLocal1.n01);
            sub_0000000140911120(pArg2, newStatList, 1);
            portalStatsList = (D2StatListStrc*)newStatList;
        }
#line 7945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(portalStatsList);
        StatListSetStat(pArg1->n106, portalStatsList, 364, tLocal1.n09, 0);
    }
    else if (portalStatsList)
    {
        sub_00000001409160B0((UNIT*)pArg2, portalStatsList);
        sub_00000001409147C0(pArg1->n106, portalStatsList);
    }
    SKILLS_GetPassiveState(pArg2, tLocal1.n01, tLocal1.n05);
    return 0;
}
