// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14039B4A0_1;
struct Object_140A8D820_1;
struct ROOM;
struct UNIT;
struct Object_143FBE470;
struct Object_143FBE470_1;
struct Object_143FBE470;
struct Object_143FBE470;
struct Object_143FBE470_4;
struct Object_143FBE470_5;
struct Object_143FBE470_6;
struct Object_143FBE470_7;
struct Object_143FBE470_8;
struct Object_143FBE470_9;
struct Object_143FBE470
{
    Object_143FBE470() = default; Object_143FBE470(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143FBE470_1
{
    void* _unk0x00[2];
};
struct Object_143FBE470_4
{
    unsigned char n00;                  // 0x00
    E8 n01;                             // 0x01
};
struct Object_143FBE470_5
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
    char _unk0x88[0x74];
    unsigned short aFC[1];
};
struct Object_143FBE470_6
{
    long long _unk0x00[1];
};
struct Object_143FBE470_7
{
    int n00;                            // 0x00
};
struct Object_143FBE470_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2C];
};
struct Object_143FBE470_9
{
    int n00;                            // 0x00
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036B170();   // 0x000000014036B170
void* sub_000000014036B600(void*, int);   // 0x000000014036B600
void* sub_000000014039B4A0(Object_14039B4A0_1*, void*);   // 0x000000014039B4A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_0000000140446210(void*);   // 0x0000000140446210
int sub_0000000140488EC0(unsigned int);   // 0x0000000140488EC0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
int RoomGetLevelID(void*);   // 0x000000014090C630
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, Object_140A8D820_1*, int);   // 0x0000000140A8D820
int sub_0000000143FBF0A0(UNIT*, int);   // 0x0000000143FBF0A0
int sub_0000000143FBF450(unsigned char);   // 0x0000000143FBF450

// 0x0000000143FBE470
int sub_0000000143FBE470(int nArg1)
{
    if (!nArg1)
    {
        return 0;
    }
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_000000014039CEC0(nLocal1);
    int nLocal3 = 100;
    Object_143FBE470 tLocal5;
    Object_143FBE470_1 tLocal4;
    tLocal5 = *(Object_143FBE470*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal4), pLocal2);
    Object_143FBE470 tLocal6;
    tLocal6 = tLocal5;
    Object_143FBE470_4* pLocal7 = (Object_143FBE470_4*)(&tLocal6);
    int nLocal8 = sub_0000000143FBF450(pLocal7->n00);
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(nLocal8 < 3, "difficultyLevel < (3)");
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal2);
    short nLocal10 = (short)sub_0000000140488EC0(nLocal1);
    Object_143FBE470_5* ptStats = (Object_143FBE470_5*)sub_00000001403A85A0(nLocal9, nLocal10);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    int nLocal12 = (short)ptStats->aFC[nLocal8];
    void* pLocal13 = UnitGetRoom((UNIT*)pLocal2);
    if (pLocal13)
    {
        int nLocal14 = RoomGetLevelID(pLocal13);
        Object_143FBE470_6 tLocal15;
        sub_000000014036B600(&tLocal15, nLocal14);
        if (sub_0000000140561820(&tLocal15))
        {
            nLocal12 = ((Object_143FBE470_7*)sub_00000001405628F0(&tLocal15))->n00 > nLocal12 ? ((Object_143FBE470_7*)sub_00000001405628F0(&tLocal15))->n00 : nLocal12;
        }
        sub_0000000140446210(&tLocal15);
    }
    Object_143FBE470_8 tLocal16 = {};
    DATATBLS_CalculateMonsterStatsByLevel(nLocal9, nLocal10, sub_000000014036B170(), nLocal8, nLocal12, 2, (Object_140A8D820_1*)(&tLocal16), 0);
    int nLocal17 = tLocal16.n08;
    if (ptStats->n87 != 1 && pLocal7->n01 == (E8)1 && pLocal7->n00)
    {
        nLocal17 = nLocal17 * 10 / 12;
    }
    nArg1 = sub_0000000143FBF0A0((UNIT*)pLocal2, nArg1);
    if (nLocal17 < 0)
    {
        nArg1 -= nLocal17;
        nLocal17 = 0;
    }
    if (nArg1 < 0)
    {
        nLocal17 -= nArg1;
        nArg1 = 0;
    }
    if (nArg1 || nLocal17)
    {
        nLocal3 = nArg1 * 100 / (nArg1 + nLocal17);
    }
    int nLocal18 = StatsGetCurrentStat((UNIT*)pLocal2, 12, 0);
    nLocal3 = (nLocal3 << 1) * nLocal18 / (nLocal18 + nLocal12);
    int nLocal19 = 95;
    int nLocal20 = 5;
    nLocal3 = ((Object_143FBE470_9*)sub_0000000140352A80(&nLocal3, &nLocal20, &nLocal19))->n00;
    return nLocal3;
}
