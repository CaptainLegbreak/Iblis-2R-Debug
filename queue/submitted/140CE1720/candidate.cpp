// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct Object_14090BA80;
struct UNIT;
struct Object_1409F4B40;
struct Object_140A70680;
struct Object_140C9ED20;
struct Object_140D1A6C0_2;
struct Object_140D1B950_2;
struct Object_140D1BC90_2;
struct Object_140D20820_2;
struct Object_140D221C0_2;
struct Object_140D2C510_2;
struct Object_140D38680_2;
struct Object_140D3A8E0_2;
struct Object_140D3C5F0_2;
struct Object_140D56350_2;
struct Object_140D62360_2;
struct Object_140D6D260_2;
struct Object_140D709A0_2;
struct ROOM;
struct Object_140CE1720;
struct Object_140CE1720_1;
struct D2GameStrc;
struct Object_140CE1720_3;
struct Object_140CE1720_4;
struct Object_140CE1720_5;
struct Object_140CE1720_6;
struct Object_140CE1720_7;
struct Object_140CE1720_8;
struct Object_140CE1720_9;
struct Object_140CE1720_10;
struct Object_140CE1720_11;
struct Object_140CE1720_12;
struct Object_140CE1720_13;
struct Object_140CE1720_14;
#pragma pack(push, 1)
struct Object_140CE1720
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned int n05;                   // 0x05
    unsigned int n09;                   // 0x09
    unsigned int n0D;                   // 0x0D
    char _unk0x11[0x7];
};
#pragma pack(pop)
struct Object_140CE1720_1
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140CE1720_3
{
    void* _unk0x00[2];
};
struct Object_140CE1720_4
{
    void* _unk0x00[3];
};
struct Object_140CE1720_5
{
    void* _unk0x00[4];
};
struct Object_140CE1720_6
{
    void* _unk0x00[3];
};
struct Object_140CE1720_7
{
    void* _unk0x00[3];
};
struct Object_140CE1720_8
{
    void* _unk0x00[3];
};
struct Object_140CE1720_9
{
    void* _unk0x00[3];
};
struct Object_140CE1720_10
{
    void* _unk0x00[3];
};
struct Object_140CE1720_11
{
    void* _unk0x00[4];
};
struct Object_140CE1720_12
{
    void* _unk0x00[4];
};
struct Object_140CE1720_13
{
    void* _unk0x00[4];
};
struct Object_140CE1720_14
{
    void* _unk0x00[3];
};

void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void sub_0000000140C776C0(void*, unsigned char, int, unsigned short, int, unsigned short);   // 0x0000000140C776C0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD5A0(void*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140CCD5A0
void* sub_0000000140CFFDD0(void*, void*, void*, void*, void*);   // 0x0000000140CFFDD0
void* sub_0000000140D00030(void*, void*, void*, void*, void*);   // 0x0000000140D00030
void* sub_0000000140D000A0(void*, void*, void*, void*);   // 0x0000000140D000A0
void* sub_0000000140D008F0(void*, void*, void*, void*);   // 0x0000000140D008F0
void* sub_0000000140D00B90(void*, void*, void*, void*);   // 0x0000000140D00B90
void* sub_0000000140D01EC0(void*, void*, void*, void*);   // 0x0000000140D01EC0
void* sub_0000000140D035A0(void*, void*, void*);   // 0x0000000140D035A0
void* sub_0000000140D03940(void*, void*, void*, void*, void*);   // 0x0000000140D03940
void* sub_0000000140D03CC0(void*, void*, void*, void*);   // 0x0000000140D03CC0
void* sub_0000000140D06B70(void*, void*, void*, void*);   // 0x0000000140D06B70
void* sub_0000000140D08230(void*, void*, void*);   // 0x0000000140D08230
void* sub_0000000140D096A0(void*, void*, void*, void*);   // 0x0000000140D096A0
void* sub_0000000140D09D60(void*, void*, void*, void*, void*);   // 0x0000000140D09D60
int sub_0000000140D1A6C0(Object_140D1A6C0_2*);   // 0x0000000140D1A6C0
int sub_0000000140D1B950(Object_140D1B950_2*);   // 0x0000000140D1B950
int sub_0000000140D1BC90(Object_140D1BC90_2*);   // 0x0000000140D1BC90
int sub_0000000140D20820(Object_140D20820_2*);   // 0x0000000140D20820
int sub_0000000140D221C0(Object_140D221C0_2*);   // 0x0000000140D221C0
int sub_0000000140D2C510(Object_140D2C510_2*);   // 0x0000000140D2C510
int sub_0000000140D38680(Object_140D38680_2*);   // 0x0000000140D38680
int sub_0000000140D3A8E0(Object_140D3A8E0_2*);   // 0x0000000140D3A8E0
int sub_0000000140D3C5F0(Object_140D3C5F0_2*);   // 0x0000000140D3C5F0
int sub_0000000140D56350(Object_140D56350_2*);   // 0x0000000140D56350
int sub_0000000140D62360(Object_140D62360_2*);   // 0x0000000140D62360
int sub_0000000140D6D260(Object_140D6D260_2*);   // 0x0000000140D6D260
int sub_0000000140D709A0(Object_140D709A0_2*);   // 0x0000000140D709A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE1720
int Handle_CCMD_BANKGOLD(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 17, "len == sizeof(command)");
    Object_140CE1720 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    void* pLocal2 = 0;
    int nLocal3 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)UnitGetRoom((UNIT*)pArg2), &pLocal2, &nLocal3);
    void* pLocal4 = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < (unsigned int)nLocal3 && !pLocal4; ++nLocal5)
    {
        void* pLocal6 = sub_000000014090E170((void*)((long long*)pLocal2)[nLocal5]);
        for (; pLocal6 && !pLocal4; pLocal6 = sub_00000001409F4150((UNIT*)pLocal6))
        {
            if (UnitGetType((UNIT*)pLocal6) == 2 && UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1563) == 267 && (unsigned int)sub_00000001409A2640((UNIT*)pLocal6, (UNIT*)pArg2) <= 50)
            {
                pLocal4 = pLocal6;
            }
        }
    }
    if (!pLocal4)
    {
        Object_140CE1720_1 tLocal7;
        return sub_0000000140D62360((Object_140D62360_2*)sub_0000000140D08230(&tLocal7, &pArg1, &pArg2));
    }
    void* pLocal8 = pArg2;
    if (tLocal1.n01 != UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x156A))
    {
        if (pArg1->gameVersion == (E8)1)
        {
            Object_140CE1720_3 tLocal9;
            return sub_0000000140D38680((Object_140D38680_2*)sub_0000000140D035A0(&tLocal9, &pArg1, &pArg2));
        }
        pLocal8 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, tLocal1.n01);
        if (!pLocal8 || !StatsGetState_1409D1C80(pLocal8, 186) || INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x156F)) != UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x156F))
        {
            Object_140CE1720_4 tLocal10;
            return sub_0000000140D2C510((Object_140D2C510_2*)sub_0000000140D01EC0(&tLocal10, &pArg1, &pArg2, &pLocal8));
        }
    }
    if (StatsGetCurrentStat((UNIT*)pLocal8, 15, 0) != tLocal1.n05)
    {
        Object_140CE1720_5 tLocal11;
        return sub_0000000140D709A0((Object_140D709A0_2*)sub_0000000140D09D60(&tLocal11, &pArg1, &pArg2, &pLocal8, &tLocal1));
    }
    if (StatsGetCurrentStat((UNIT*)pArg2, 14, 0) != tLocal1.n09)
    {
        Object_140CE1720_6 tLocal12;
        return sub_0000000140D20820((Object_140D20820_2*)sub_0000000140D008F0(&tLocal12, &pArg1, &pArg2, &tLocal1));
    }
    bool nLocal13 = tLocal1.n0D > 0x7FFFFFFF;
    unsigned int nLocal14 = tLocal1.n0D > 0x7FFFFFFF ? ~tLocal1.n0D + 1 : tLocal1.n0D + 1;
#line 5500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(nLocal14 > 0, "value > 0");
    if (nLocal14 > 0x7FFFFFFF)
    {
        Object_140CE1720_7 tLocal15;
        return sub_0000000140D56350((Object_140D56350_2*)sub_0000000140D06B70(&tLocal15, &pArg1, &pArg2, &nLocal14));
    }
    if (pLocal8 != pArg2)
    {
        switch (sub_0000000140CCD5A0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal8, 4, (unsigned char)nLocal13))
        {
        case 0:
            break;
        case 3:
#line 5511 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT_TEXT(false, "false");
            break;
        case 2:
            Object_140CE1720_8 tLocal16;
            return sub_0000000140D3C5F0((Object_140D3C5F0_2*)sub_0000000140D03CC0(&tLocal16, &pArg1, &pArg2, &tLocal1));
        case 1:
            Object_140CE1720_9 tLocal17;
            return sub_0000000140D6D260((Object_140D6D260_2*)sub_0000000140D096A0(&tLocal17, &pArg1, &pArg2, &tLocal1));
        case 4:
            Object_140CE1720_10 tLocal18;
            return sub_0000000140D1BC90((Object_140D1BC90_2*)sub_0000000140D000A0(&tLocal18, &pArg1, &pArg2, &tLocal1));
        }
    }
    if (nLocal13)
    {
        if (nLocal14 > tLocal1.n09)
        {
            Object_140CE1720_11 tLocal19;
            return sub_0000000140D1A6C0((Object_140D1A6C0_2*)sub_0000000140CFFDD0(&tLocal19, &pArg1, &pArg2, &nLocal14, &tLocal1));
        }
        int nLocal20;
        if ((int)nLocal14 > (nLocal20 = sub_00000001409FF0E0(pLocal8)) - StatsGetCurrentStat((UNIT*)pLocal8, 15, 0))
        {
            Object_140CE1720_12 tLocal21;
            return sub_0000000140D3A8E0((Object_140D3A8E0_2*)sub_0000000140D03940(&tLocal21, &pArg1, &pArg2, &nLocal14, &pLocal8));
        }
    }
    else
    {
        if (nLocal14 > tLocal1.n05)
        {
            Object_140CE1720_13 tLocal22;
            return sub_0000000140D1B950((Object_140D1B950_2*)sub_0000000140D00030(&tLocal22, &pArg1, &pArg2, &nLocal14, &tLocal1));
        }
        int nLocal23;
        if (nLocal14 > (unsigned int)((nLocal23 = sub_0000000140A000F0((UNIT*)pArg2)) - StatsGetCurrentStat((UNIT*)pArg2, 14, 0)))
        {
            Object_140CE1720_14 tLocal24;
            return sub_0000000140D221C0((Object_140D221C0_2*)sub_0000000140D00B90(&tLocal24, &pArg1, &pArg2, &nLocal14));
        }
    }
    sub_0000000140BC3240((UNIT*)pLocal8, 15, nLocal13 ? (int)nLocal14 : -nLocal14);
    sub_0000000140BC3240((UNIT*)pArg2, 14, nLocal13 ? -nLocal14 : (int)nLocal14);
    if (pLocal8 != pArg2)
    {
        int nLocal25 = StatsGetCurrentStat((UNIT*)pLocal8, 15, 0);
        int nLocal26 = UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x15A3);
        void* pLocal27 = UnitGetClient((UNIT*)pArg2);
        sub_0000000140C776C0(pLocal27, 32, nLocal26, 15, nLocal25, 0);
    }
    return 0;
}
