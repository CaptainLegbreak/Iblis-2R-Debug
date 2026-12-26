// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14069E520;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F7AB40;
struct Object_143F7AB40_1;
struct Object_143F7AB40_2;
struct Object_143F7AB40_3;
struct Object_143F7AB40_4;
struct Object_143F7AB40_5;
struct Object_143F7AB40_6;
struct Object_143F7AB40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_143F7AB40_1
{
    int n00;                            // 0x00
};
struct Object_143F7AB40_2
{
    long long _unk0x00[2];
};
struct Object_143F7AB40_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F7AB40_4
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_143F7AB40_5
{
    long long _unk0x00[5];
};
struct Object_143F7AB40_6
{
    void* _unk0x00[2];
};

struct D2Array_143F7E670
{
    int& operator[](unsigned long long);   // 0x0000000143F7E670
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_143F7AB40_2 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143F7E710(void*);   // 0x0000000143F7E710

// 0x0000000143F7AB40
void sub_0000000143F7AB40(Object_143F7AB40_4* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    Object_143F7AB40 tLocal2;
    tLocal2.n00 = 6;
    tLocal2.n04 = 8;
    tLocal2.n08 = 10;
    tLocal2.n0C = 7;
    tLocal2.n10 = 9;
    tLocal2.n14 = 11;
    tLocal2.n18 = 0;
    tLocal2.n1C = 2;
    tLocal2.n20 = 3;
    tLocal2.n24 = 1;
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_0000000143F7E710(&tLocal2); ++nLocal3)
    {
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00, 0);
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, ((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00, 0);
        switch (((Object_143F7AB40_1*)&((D2Array_143F7E670*)(&tLocal2))->operator[]((unsigned long long)nLocal3))->n00)
        {
        case 6:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            if (!UnitGetType((UNIT*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17 && nLocal4 >= 0 && nLocal4 <= 1)
            {
                nLocal4 = 1;
            }
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"CurrentHP");
            break;
        }
        case 8:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"CurrentMana");
            break;
        }
        case 10:
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal4;
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"CurrentStamina");
            break;
        }
        case 7:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"MaxHP");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 9:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"MaxMana");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 11:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"MaxStamina");
            nLocal4 >>= 8;
            nLocal5 >>= 8;
            break;
        }
        case 0:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"StrengthStat");
            break;
        }
        case 2:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"DexStat");
            break;
        }
        case 3:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"VitalityStat");
            break;
        }
        case 1:
        {
            pLocal1 = sub_00000001406994F0(pArg1, (void*)"EnergyStat");
            break;
        }
        default:
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected value in character stats");
        }
        if (pLocal1)
        {
            if (nLocal4 > nLocal5)
            {
                *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = sub_00000001416D5F80(3, 5);
            }
            else
            {
                if (nLocal4 < nLocal5)
                {
                    *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = sub_00000001416D5F80(1, 5);
                }
                else
                {
                    *(Object_143F7AB40_2*)(&((Object_143F7AB40_3*)sub_000000014069E520((Object_14069E520*)pLocal1))->n08) = *(Object_143F7AB40_2*)(&pArg1->n168);
                }
            }
            Object_143F7AB40_5 tLocal7;
            void* pLocal6 = sub_000000014376F6D0(&tLocal7, nLocal4);
            Object_143F7AB40_6 tLocal8;
            ((sub_00000001403C03E0_Pair*)pLocal6)->Make(&tLocal8);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal8);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
    }
}
