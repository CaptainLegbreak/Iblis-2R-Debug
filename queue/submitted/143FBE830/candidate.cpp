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
struct Object_143FBE830;
struct Object_143FBE830_1;
struct Object_143FBE830;
struct Object_143FBE830;
struct Object_143FBE830_4;
struct Object_143FBE830_5;
struct Object_143FBE830_6;
struct Object_143FBE830_7;
struct Object_143FBE830_8;
struct Object_143FBE830_9;
struct Object_143FBE830_9;
struct Object_143FBE830_9;
struct Object_143FBE830
{
    Object_143FBE830() = default; Object_143FBE830(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143FBE830_1
{
    void* _unk0x00[2];
};
struct Object_143FBE830_4
{
    unsigned char n00;                  // 0x00
    E8 n01;                             // 0x01
};
struct Object_143FBE830_5
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
    char _unk0x88[0x74];
    unsigned short aFC[1];
};
struct Object_143FBE830_6
{
    long long _unk0x00[1];
};
struct Object_143FBE830_7
{
    int n00;                            // 0x00
};
struct Object_143FBE830_8
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x28];
};
struct Object_143FBE830_9
{
    long long _unk0x00[7];
};

struct Value
{
    ~Value();   // 0x0000000140446210
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036B170();   // 0x000000014036B170
void* sub_000000014036B600(void*, int);   // 0x000000014036B600
void* sub_000000014039B4A0(Object_14039B4A0_1*, void*);   // 0x000000014039B4A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140488EF0(unsigned int);   // 0x0000000140488EF0
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
int RoomGetLevelID(void*);   // 0x000000014090C630
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, Object_140A8D820_1*, int);   // 0x0000000140A8D820
int sub_0000000143FBF450(unsigned char);   // 0x0000000143FBF450

// 0x0000000143FBE830
int sub_0000000143FBE830()
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_000000014039CEC0(nLocal1);
    int nLocal3 = 100;
    int nLocal4 = UNITS_GetDefense(pLocal2);
    nLocal4 += StatsGetCurrentStat((UNIT*)pLocal2, 33, 0);
    Object_143FBE830_1 tLocal5;
    Object_143FBE830 tLocal6;
    tLocal6 = *(Object_143FBE830*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal5), pLocal2);
    Object_143FBE830 tLocal7;
    tLocal7 = tLocal6;
    Object_143FBE830_4* pLocal8 = (Object_143FBE830_4*)(&tLocal7);
    int nLocal9 = sub_0000000143FBF450(pLocal8->n00);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(nLocal9 < 3, "nDifficultyLevel < (3)");
    unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pLocal2);
    short nLocal11 = (short)sub_0000000140488EF0(nLocal1);
    Object_143FBE830_5* pLocal12 = (Object_143FBE830_5*)sub_00000001403A85A0(nLocal10, nLocal11);
    if (!pLocal12)
    {
        return 0;
    }
    int nLocal13 = (short)pLocal12->aFC[nLocal9];
    void* pLocal14 = UnitGetRoom((UNIT*)pLocal2);
    if (pLocal14)
    {
        int nLocal15 = RoomGetLevelID(pLocal14);
        Object_143FBE830_6 tLocal16;
        sub_000000014036B600(&tLocal16, nLocal15);
        if (sub_0000000140561820(&tLocal16))
        {
            nLocal13 = ((Object_143FBE830_7*)sub_00000001405628F0(&tLocal16))->n00 > nLocal13 ? ((Object_143FBE830_7*)sub_00000001405628F0(&tLocal16))->n00 : nLocal13;
        }
        ((Value*)(&tLocal16))->Value::~Value();
    }
    Object_143FBE830_8 tLocal17 = {};
    DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 8, (Object_140A8D820_1*)(&tLocal17), 0);
    int nLocal18 = tLocal17.n0C;
    if (!nLocal18)
    {
        Object_143FBE830_9 tLocal19 = {};
        *(Object_143FBE830_9*)(&tLocal17) = tLocal19;
        DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 16, (Object_140A8D820_1*)(&tLocal17), 0);
        nLocal18 = tLocal17.n0C;
    }
    if (!nLocal18)
    {
        Object_143FBE830_9 tLocal20 = {};
        *(Object_143FBE830_9*)(&tLocal17) = tLocal20;
        DATATBLS_CalculateMonsterStatsByLevel(nLocal10, nLocal11, sub_000000014036B170(), nLocal9, nLocal13, 32, (Object_140A8D820_1*)(&tLocal17), 0);
        nLocal18 = tLocal17.n0C;
    }
    if (pLocal12->n87 != 1 && pLocal8->n01 == (E8)1 && pLocal8->n00)
    {
        nLocal18 = nLocal18 * 10 / 15;
    }
    if (nLocal4 < 0)
    {
        nLocal18 -= nLocal4;
        nLocal4 = 0;
    }
    if (nLocal18 < 0)
    {
        nLocal4 -= nLocal18;
        nLocal18 = 0;
    }
    if (nLocal18 || nLocal4)
    {
        nLocal3 = nLocal18 * 100 / (nLocal18 + nLocal4);
    }
    int nLocal21 = nLocal13;
    int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal2, 12, 0);
    nLocal3 = (nLocal3 << 1) * nLocal21 / (nLocal21 + nLocal22);
    return nLocal3;
}
