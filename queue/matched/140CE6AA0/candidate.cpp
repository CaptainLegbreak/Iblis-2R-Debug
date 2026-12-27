// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140CE6AA0;
struct Object_140CE6AA0_1;
struct Object_140CE6AA0_2;
struct Object_140CE6AA0_3;
struct Object_140CE6AA0_4;
struct Object_140CE6AA0_5;
struct Object_140CE6AA0_6;
struct Object_140CE6AA0_7;
struct Object_140CE6AA0_8;
struct Object_140D0C3C0_2;
struct Object_140D18860_2;
struct Object_140D1AEA0_2;
struct Object_140D1FA00_2;
struct Object_140D598C0_2;
struct Object_140D6E2C0_2;
struct D2GameStrc;
struct UNIT;
struct Object_140CE6AA0_8
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_7
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_6
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_5
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_4
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_3
{
    void* _unk0x00[3];
};
struct Object_140CE6AA0_2
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140CE6AA0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE6AA0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140CFE3A0(void*, void*, void*, void*);   // 0x0000000140CFE3A0
void* sub_0000000140CFFA80(void*, void*, void*, void*);   // 0x0000000140CFFA80
void* sub_0000000140CFFED0(void*, void*, void*, void*);   // 0x0000000140CFFED0
void* sub_0000000140D00750(void*, void*, void*, void*);   // 0x0000000140D00750
void* sub_0000000140D00950(void*, void*, void*, void*);   // 0x0000000140D00950
void* sub_0000000140D071A0(void*, void*, void*, void*);   // 0x0000000140D071A0
void* sub_0000000140D09910(void*, void*, void*, void*);   // 0x0000000140D09910
int sub_0000000140D0C3C0(Object_140D0C3C0_2*);   // 0x0000000140D0C3C0
int sub_0000000140D18860(Object_140D18860_2*);   // 0x0000000140D18860
int sub_0000000140D1AEA0(Object_140D1AEA0_2*);   // 0x0000000140D1AEA0
int sub_0000000140D1FA00(Object_140D1FA00_2*);   // 0x0000000140D1FA00
int sub_0000000140D20BB0(void*);   // 0x0000000140D20BB0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140D598C0(Object_140D598C0_2*);   // 0x0000000140D598C0
int sub_0000000140D6E2C0(Object_140D6E2C0_2*);   // 0x0000000140D6E2C0
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670
void sub_0000000140DF2480(void*, void*, void*);   // 0x0000000140DF2480
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DF2770(D2GameStrc*, UNIT*, int);   // 0x0000000140DF2770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
void sub_0000000140DF91D0(void*, void*, void*);   // 0x0000000140DF91D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CE6AA0
int sub_0000000140CE6AA0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "sizeof(cmd) == len");
    Object_140CE6AA0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    UNIT* pLocal2 = (UNIT*)sub_0000000140DF8C70(pArg2, tLocal1.n05, 50);
    if (!pLocal2)
    {
        Object_140CE6AA0_1 tLocal3;
        return sub_0000000140D1AEA0((Object_140D1AEA0_2*)sub_0000000140CFFED0(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
    int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1987);
    unsigned char nLocal5 = pArg1->gameVersion;
    Object_140CE6AA0_2* pLocal6 = (Object_140CE6AA0_2*)sub_0000000140A8D100(nLocal5, nLocal4);
    if (!pLocal6)
    {
        Object_140CE6AA0_3 tLocal7;
        return sub_0000000140D20BB0(sub_0000000140D00950(&tLocal7, &pArg1, &pArg2, &tLocal1));
    }
    Object_140CE6AA0_4 tLocal8;
    D2GameStrc* pLocal9;
    D2ClientStrc* pLocal10;
    void* pLocal11;
    int nLocal12;
    switch (tLocal1.n01)
    {
    case 1:
        if (!pLocal6->n08)
        {
            Object_140CE6AA0_5 tLocal13;
            return sub_0000000140D18860((Object_140D18860_2*)sub_0000000140CFFA80(&tLocal13, &pArg1, &pArg2, &tLocal1));
        }
        sub_0000000140D7E670(pArg1, pLocal2, pArg2, 2);
        sub_0000000140DF91D0(pArg1, pArg2, pLocal2);
        break;
    case 2:
        if (!pLocal6->n09)
        {
            Object_140CE6AA0_6 tLocal14;
            return sub_0000000140D0C3C0((Object_140D0C3C0_2*)sub_0000000140CFE3A0(&tLocal14, &pArg1, &pArg2, &tLocal1));
        }
        sub_0000000140D7E670(pArg1, pLocal2, pArg2, 3);
        sub_0000000140DF91D0(pArg1, pArg2, pLocal2);
        break;
    case 3:
        if (!pLocal6->n07)
        {
            Object_140CE6AA0_7 tLocal15;
            return sub_0000000140D6E2C0((Object_140D6E2C0_2*)sub_0000000140D09910(&tLocal15, &pArg1, &pArg2, &tLocal1));
        }
        if (pLocal6->n10 && (pLocal6->n10 > 42 || !(nLocal12 = pLocal6->n10 - 1, (pLocal11 = sub_0000000140BC9360(pArg1, pArg2), sub_00000001409A5180(pLocal11, nLocal12, 0)))) && (!pLocal6->n11 || sub_0000000140DF2770(pArg1, pLocal2, StatsGetCurrentStat(pArg2, 12, 0) < pLocal6->n11 ? 1 : 0)))
        {
            Object_140CE6AA0_8 tLocal16;
            return sub_0000000140D1FA00((Object_140D1FA00_2*)sub_0000000140D00750(&tLocal16, &pArg1, &pArg2, &tLocal1));
        }
        sub_0000000140D7E670(pArg1, pLocal2, pArg2, 4);
        pLocal10 = UnitGetClient(pArg2);
        pLocal9 = pArg1;
        sub_0000000140DF2480(pLocal9, pLocal10, pLocal2);
        break;
    default:
        return sub_0000000140D598C0((Object_140D598C0_2*)sub_0000000140D071A0(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    return 0;
}
