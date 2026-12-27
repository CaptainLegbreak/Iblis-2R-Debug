// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Element_140CBB9F0;
struct Element_140CBBA50;
struct D2StatListExStrc;
struct Object_140A3EBC0;
struct Object_140CADE50;
struct UNIT;
struct Object_140CADE90;
struct Object_140CADE90_1;
struct Object_140CADE90_2;
struct Object_140CADE90_3;
struct Object_140CADE90_4;
struct Object_140CADE90
{
    long long _unk0x00[2];
};
struct Object_140CADE90_1
{
    long long _unk0x00[3];
};
struct Object_140CADE90_2
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int _unk0x28;
    unsigned short n2C;                 // 0x2C
    unsigned short _unk0x2E;
};
struct Object_140CADE90_3
{
    int n00;                            // 0x00
};
struct Object_140CADE90_4
{
    long long _unk0x00[2];
};

struct Array_140CBBA50
{
    Element_140CBBA50& operator[](unsigned long long);   // 0x0000000140CBBA50
    void* _unk0x00[1];
};
struct Array_140CBB9F0
{
    Element_140CBB9F0& operator[](unsigned long long);   // 0x0000000140CBB9F0
    void* _unk0x00[1];
};
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
unsigned short sub_0000000140A808D0(void*);   // 0x0000000140A808D0
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
int sub_0000000140CADE50(int, Object_140CADE50*);   // 0x0000000140CADE50
int sub_0000000140CAE2A0(int, void*, void*);   // 0x0000000140CAE2A0
int sub_0000000140CAE3E0(int, void*, void*);   // 0x0000000140CAE3E0

extern Array_140CBBA50 g_0000000145D2E250[];   // 0x0000000145D2E250
extern Array_140CBB9F0 g_0000000145D2E300[];   // 0x0000000145D2E300

// 0x0000000140CADE90
void MONSTERUNIQUE_UMod30_AuraEnchanted(void* pArg1, int nArg2, int nArg3)
{
#line 1440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    if ((short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x5AC) == 704)
    {
        sub_0000000140BF28F0((UNIT*)pArg1, 123, 20, 1);
        sub_0000000140BEF0B0((UNIT*)pArg1, 0, 123, -1);
        return;
    }
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    if (nLocal1 <= 0)
    {
        nLocal1 = 1;
    }
    unsigned short nLocal2 = sub_0000000140A808D0(pArg1);
    int nLocal3 = -1;
    if ((short)MonsterGetBossHcIdx((UNIT*)pArg1) == 37)
    {
        int nLocal4 = 5;
        nLocal3 = 5;
    }
    else
    {
        Object_140CADE90 tLocal5;
        sub_0000000140A3EBC0((Object_140A3EBC0*)(&tLocal5));
        sub_0000000140A3EC10((D2SeedStrc*)(&tLocal5), nLocal2);
        nLocal3 = sub_0000000140CAE2A0(nLocal1, &tLocal5, (void*)"");
    }
    Object_140CADE90_2 tLocal6;
    if (nLocal3 >= 0)
    {
        *(Object_140CADE90_1*)(&tLocal6) = *(Object_140CADE90_1*)&g_0000000145D2E250->operator[]((long long)nLocal3);
        int nLocal7 = sub_0000000140CADE50(nLocal1, (Object_140CADE50*)(&tLocal6));
        int nLocal8 = 99;
        int nLocal9 = 1;
        nLocal7 = ((Object_140CADE90_3*)sub_0000000140502C70(&nLocal7, &nLocal9, &nLocal8))->n00;
        sub_0000000140BF28F0((UNIT*)pArg1, tLocal6.n14, nLocal7, 1);
        sub_0000000140BEF0B0((UNIT*)pArg1, 0, tLocal6.n14, -1);
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 512))
    {
        Object_140CADE90_4 tLocal10;
        sub_0000000140A3EBC0((Object_140A3EBC0*)(&tLocal10));
        sub_0000000140A3EC10((D2SeedStrc*)(&tLocal10), nLocal2);
        int nLocal11 = sub_0000000140CAE3E0(nLocal1, &tLocal10, (void*)"");
        if (nLocal11 >= 0)
        {
            *(Object_140CADE90_1*)(&tLocal6.n18) = *(Object_140CADE90_1*)&g_0000000145D2E300->operator[]((long long)nLocal11);
            int nLocal12 = sub_0000000140CADE50(nLocal1, (Object_140CADE50*)(&tLocal6.n18));
            int nLocal13 = 99;
            int nLocal14 = 1;
            nLocal12 = ((Object_140CADE90_3*)sub_0000000140502C70(&nLocal12, &nLocal14, &nLocal13))->n00;
            void* pLocal15 = sub_0000000140912C50(pArg1, 0x10000);
            if (!pLocal15)
            {
                int nLocal16 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x5F2);
                int nLocal17 = UnitGetType((UNIT*)pArg1);
                pLocal15 = sub_0000000140914660(0, 0, nLocal17, nLocal16);
                if (pLocal15)
                {
                    sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal15, 1);
                }
            }
            if (pLocal15)
            {
                int nLocal18 = nLocal12;
                unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
                StatListSetStat(nLocal19, pLocal15, 151, nLocal18, tLocal6.n2C);
            }
        }
    }
}
