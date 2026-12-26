// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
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
struct Object_140384160;
struct Object_14069E520;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F79310;
struct Object_143F79310_1;
struct Object_143F79310_2;
struct Object_143F79310_3;
struct Object_143F79310_4;
struct Object_143F79310_5;
struct Object_143F79310_6;
struct Object_143F79310_7;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F79310
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F79310_1
{
    int n00;                            // 0x00
};
struct Color_143F79310
{
    void* p00;
    void* p08;
};
struct Object_143F79310_2
{
    long long _unk0x00[2];
};
struct Object_143F79310_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F79310_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F79310_5
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_143F79310_6
{
    void* _unk0x00[2];
};
struct Object_143F79310_7
{
    void* _unk0x00[2];
};

struct D2Array_143F7E610
{
    int a00[5];                         // 0x00
    int& operator[](unsigned long long);   // 0x0000000143F7E610
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_00000001409D2930(void*);   // 0x00000001409D2930
int sub_00000001409D2980(void*);   // 0x00000001409D2980
int sub_00000001409D29D0(void*);   // 0x00000001409D29D0
int sub_00000001409D2A20(void*);   // 0x00000001409D2A20
int sub_00000001409D2B60(void*);   // 0x00000001409D2B60
int sub_00000001409D2BB0(void*);   // 0x00000001409D2BB0
int sub_00000001409D2C00(void*);   // 0x00000001409D2C00
int sub_00000001409D2C50(void*);   // 0x00000001409D2C50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_143F79310_2 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143F7E700(void*);   // 0x0000000143F7E700

// 0x0000000143F79310
void sub_0000000143F79310(Object_143F79310_5* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_143F79310* pLocal2 = (Object_143F79310*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal1, sub_000000014036AEC0());
    int nLocal3 = 0;
    if (!sub_000000014036B040())
    {
        nLocal3 = pLocal2->n00;
    }
    else
    {
        nLocal3 = pLocal2->n04;
    }
    D2Array_143F7E610 aLocal5 = { 37, 39, 43, 41, 45 };
    unsigned int nLocal4 = 0;
    for (; (void*)(unsigned long long)nLocal4 < sub_0000000143F7E700(&aLocal5); ++nLocal4)
    {
        unsigned char nLocal6 = 0;
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F79310_1*)&aLocal5[(unsigned long long)nLocal4])->n00, 0);
        int nLocal8 = 0;
        void* pLocal9 = 0;
        switch (((Object_143F79310_1*)&aLocal5[(unsigned long long)nLocal4])->n00)
        {
        case 37:
        {
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 38, 0);
            break;
        }
        case 39:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"FireText");
            if (sub_00000001409D2930(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2B60(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 40, 0);
            break;
        }
        case 43:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"ColdText");
            if (sub_00000001409D2980(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2BB0(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 44, 0);
            break;
        }
        case 41:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"LightningText");
            if (sub_00000001409D29D0(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2C00(pArg2))
            {
                    Object_143F79310_4 tLocal10;
                tLocal10.n00 = 255;
                tLocal10.n04 = 0;
                tLocal10.n08 = 0;
                tLocal10.n0C = 255;
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = *(Object_143F79310_2*)(&tLocal10);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 42, 0);
            break;
        }
        case 45:
        {
            pLocal9 = sub_00000001406994F0(pArg1, (void*)"PoisonText");
            if (sub_00000001409D2A20(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(3, 5);
                nLocal6 = 1;
            }
            if (sub_00000001409D2C50(pArg2))
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(1, 5);
            }
            nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 46, 0);
            break;
        }
        default:
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected value in character stats");
        }
        nLocal7 += nLocal3;
        nLocal8 = nLocal8 + 75 < 95 ? nLocal8 + 75 : 95;
        nLocal7 = (nLocal7 > -100 ? nLocal7 : -100) < nLocal8 ? (nLocal7 > -100 ? nLocal7 : -100) : nLocal8;
        if (pLocal9)
        {
            if (nLocal7 >= nLocal8 && !nLocal6)
            {
                *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(4, 5);
            }
            else
            {
                if (nLocal7 < 0)
                {
                    *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = sub_00000001416D5F80(1, 5);
                }
                else
                {
                    Color_143F79310 tColor = *(Color_143F79310*)(&pArg1->n168);
                    *(Object_143F79310_2*)(&((Object_143F79310_3*)sub_000000014069E520((Object_14069E520*)pLocal9))->n08) = *(Object_143F79310_2*)&tColor;
                }
            }
            if (GetRenderingToHD())
            {
                char aLocal11[256];
                sub_0000000140381040(*(char(*)[0x100])aLocal11, (char const*)StrGetStringByKey(Object_140384160((void*)"CharacterSheetResistanceStat")), nLocal7);
                Object_143F79310_6 tLocal12;
                from_c_str((Object_140384160*)(&tLocal12), aLocal11);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal12);
            }
            else
            {
                char aLocal14[48];
                void* pLocal13 = sub_000000014376F6D0(aLocal14, nLocal7);
                Object_143F79310_7 tLocal15;
                ((sub_00000001403C03E0_Pair*)pLocal13)->Make(&tLocal15);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal15);
                FreeBuffer(*(Buffer*)aLocal14);
            }
        }
    }
}
