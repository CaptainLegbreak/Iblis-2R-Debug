// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_143614ED0;
struct Object_143618100;
struct Object_143618140;
struct Object_143623FF0;
struct Object_143624070_2;
struct Object_1436243C0;
struct Object_1436243C0_1;
struct Object_1436244D0;
struct Object_1436244D0_1;
struct Object_143625E30;
struct Object_143623650;
struct Object_143623650_1;
struct Object_143623650_2;
struct Object_143623650_3;
struct Object_143623650_4;
struct Object_143623650_5;
struct Object_143623650_6;
struct Object_143623650_7;
struct Object_143623650_8;
struct Object_143623650_9;
struct Object_143623650_10;
struct Object_143623650_11;
struct Object_143623650_12;
struct Object_143623650
{
    void* _unk0x00[4];
};
struct Object_143623650_1
{
    void* _unk0x00[3];
};
struct Object_143623650_2
{
    Object_143623650_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xBF];
    unsigned long long nC8;             // 0xC8
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x14];
    unsigned char nE5;                  // 0xE5
    unsigned char nE6;                  // 0xE6
    char _unk0xE7[0x1];
    unsigned char nE8;                  // 0xE8
};
struct Object_143623650_10
{
    long long _unk0x00[1];
};
struct Object_143623650_3
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x8EF];
    Object_143623650_10 a9A0[17];
    void* pA28;                         // 0xA28
};
struct Object_143623650_4
{
    void* _unk0x00[2];
};
struct Object_143623650_5
{
    void* _unk0x00[2];
};
struct Object_143623650_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143623650_7
{
    long long _unk0x00[5];
};
struct Object_143623650_8
{
    void* _unk0x00[4];
};
struct Object_143623650_9
{
    void* _unk0x00[3];
};
struct Object_143623650_11
{
    void* _unk0x00[2];
};
struct Object_143623650_12
{
    long long n00;                      // 0x00
};

struct Object_1436245C0
{
    int sub_00000001436245C0();   // 0x00000001436245C0
    void* _unk0x00[1];
};
struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern long long g_000000014823F0F0;   // 0x000000014823F0F0
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void* sub_0000000143614ED0(Object_143614ED0*);   // 0x0000000143614ED0
int sub_0000000143618100(Object_143618100*);   // 0x0000000143618100
void sub_0000000143618140(Object_143618140*);   // 0x0000000143618140
int sub_0000000143621810(void*);   // 0x0000000143621810
int sub_0000000143623FF0(Object_143623FF0**);   // 0x0000000143623FF0
void sub_0000000143624070(Object_143624070_2*, void*, void*, void*);   // 0x0000000143624070
int sub_0000000143624140(void*, void*, void*, void*, void*, void*);   // 0x0000000143624140
bool sub_00000001436243C0(Object_1436243C0_1*, void**, void**, Object_1436243C0*);   // 0x00000001436243C0
bool sub_00000001436244D0(Object_1436244D0*, Object_1436244D0_1*);   // 0x00000001436244D0
bool sub_0000000143624ED0(void*, void*, void*, int, int);   // 0x0000000143624ED0
void sub_0000000143625020(void*, void*);   // 0x0000000143625020
void sub_0000000143625060(void*, void*);   // 0x0000000143625060
void sub_00000001436250A0(void*, void*);   // 0x00000001436250A0
void sub_00000001436250E0(void*, void*);   // 0x00000001436250E0
void* sub_0000000143625160(void*, void*, void*, void*);   // 0x0000000143625160
void* sub_00000001436251C0(void*, void*);   // 0x00000001436251C0
void* sub_00000001436251F0(void*, void*);   // 0x00000001436251F0
void* sub_0000000143625220(void*, void*, void*, void*);   // 0x0000000143625220
void sub_00000001436253F0(void*, void*);   // 0x00000001436253F0
void sub_00000001436254B0(void*);   // 0x00000001436254B0
void sub_00000001436254F0(void*);   // 0x00000001436254F0
void sub_0000000143625530(void*);   // 0x0000000143625530
void sub_0000000143625570(void*);   // 0x0000000143625570
void sub_00000001436255B0(void*);   // 0x00000001436255B0
void sub_0000000143625D30(void*);   // 0x0000000143625D30
void sub_0000000143625E30(Object_143625E30*);   // 0x0000000143625E30
void sub_0000000143625E50(void*);   // 0x0000000143625E50
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0

// 0x0000000143623650
int sub_0000000143623650(Object_143623650_2* pArg1, Object_143623650_12* pArg2, Object_143623650_6* pArg3)
{
    unsigned char nLocal13 = 0;
    Object_143623650 tLocal14;
    Object_143623650_1 tLocal15;
    sub_00000001436250E0(&tLocal14, sub_0000000143625220(&tLocal15, pArg1, pArg2, pArg3));
    if (sub_00000001436243C0((Object_1436243C0_1*)pArg1, (void**)"", (void**)pArg2, (Object_1436243C0*)pArg3))
    {
        int nLocal1 = 0;
        sub_0000000143625570(&tLocal14);
        return nLocal1;
    }
    int nLocal16 = sub_0000000143623FF0((Object_143623FF0**)pArg1);
    if (nLocal16)
    {
        int nLocal2 = nLocal16;
        sub_0000000143625570(&tLocal14);
        return nLocal2;
    }
    void* pLocal17 = sub_0000000143614ED0((Object_143614ED0*)(&pArg1->p00->n58));
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    if (!BC_VERIFY_VALUE(pLocal17, "pidTable"))
    {
        int nLocal3 = 5;
        sub_0000000143625570(&tLocal14);
        return nLocal3;
    }
    unsigned char nLocal18 = 0;
    unsigned char nLocal19 = 1;
    if (!sub_0000000143624ED0(&pArg1->nE8, &nLocal18, &nLocal19, 2, 0))
    {
        int nLocal4 = 0;
        sub_0000000143625570(&tLocal14);
        return nLocal4;
    }
    void* pLocal21;
    Object_143623650_4 tLocal20;
    sub_0000000143625060(&tLocal20, sub_00000001436251C0(&pLocal21, pArg1));
    unsigned int nLocal22 = sub_0000000143621810(pLocal17);
    if (nLocal22 > 1 || !nLocal22)
    {
        int nLocal5 = 0;
        sub_00000001436254F0(&tLocal20);
        sub_0000000143625570(&tLocal14);
        return nLocal5;
    }
    else
    {
        if (nLocal22 == 1 && !pArg1->nE5)
        {
            int nLocal6 = ((Object_1436245C0*)pArg1)->sub_00000001436245C0();
            sub_00000001436254F0(&tLocal20);
            sub_0000000143625570(&tLocal14);
            return nLocal6;
        }
    }
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(pArg1->nE5, "m_ownsLRU");
    Object_143623650_5 tLocal23;
    sub_00000001436253F0(&tLocal23, &pArg1->nD0);
    nLocal16 = sub_0000000143618100((Object_143618100*)(&pArg1->p00->n58));
    if (nLocal16)
    {
        int nLocal7 = nLocal16;
        sub_00000001436255B0(&tLocal23);
        sub_00000001436254F0(&tLocal20);
        sub_0000000143625570(&tLocal14);
        return nLocal7;
    }
    if ((unsigned int)sub_0000000143621810(pLocal17) > 1)
    {
        sub_0000000143618140((Object_143618140*)(&pArg1->p00->n58));
        int nLocal8 = 0;
        sub_00000001436255B0(&tLocal23);
        sub_00000001436254F0(&tLocal20);
        sub_0000000143625570(&tLocal14);
        return nLocal8;
    }
    sub_0000000143625E30((Object_143625E30*)pArg1);
    ++pArg1->nC8;
    unsigned char nLocal24 = (unsigned char)sub_00000001436244D0((Object_1436244D0*)pArg1, (Object_1436244D0_1*)(&pArg3->n08));
    if (nLocal24)
    {
        *(Object_143623650_7*)(&pArg1->n08) = *(Object_143623650_7*)(&pArg3->n08);
        unsigned char nLocal25 = 1;
        sub_00000001419662E0(&pArg1->nE6, &nLocal25, 0);
    }
    nLocal24 = (unsigned char)sub_00000001403387D0(&pArg1->nE6, 0);
    sub_0000000143625E50(&tLocal23);
    sub_0000000143625D30(pArg1->p00->pA28);
    Object_143623650_8 tLocal26;
    Object_143623650_9 tLocal27;
    sub_0000000143625020(&tLocal26, sub_0000000143625160(&tLocal27, &tLocal23, pArg1, &nLocal13));
    unsigned int nLocal28 = 0;
    for (; nLocal28 < 16; ++nLocal28)
    {
        sub_000000014378F6B0((D2PoolLock*)(&pArg1->p00->a9A0[nLocal28]));
    }
    Object_143623650_11 tLocal29;
    void* pLocal30;
    sub_00000001436250A0(&tLocal29, sub_00000001436251F0(&pLocal30, pArg1));
    long long nLocal31 = g_000000014823F0F0;
    sub_0000000143624070((Object_143624070_2*)pArg1, pArg3->p00, pArg2, &nLocal31);
    if (sub_0000000140388CF0(nLocal31, pArg2->n00))
    {
        int nLocal9 = 0;
        sub_0000000143625530(&tLocal29);
        sub_00000001436254B0(&tLocal26);
        sub_00000001436255B0(&tLocal23);
        sub_00000001436254F0(&tLocal20);
        sub_0000000143625570(&tLocal14);
        return nLocal9;
    }
    if (sub_00000001436243C0((Object_1436243C0_1*)pArg1, (void**)(&nLocal31), (void**)pArg2, (Object_1436243C0*)pArg3))
    {
        int nLocal10 = 0;
        sub_0000000143625530(&tLocal29);
        sub_00000001436254B0(&tLocal26);
        sub_00000001436255B0(&tLocal23);
        sub_00000001436254F0(&tLocal20);
        sub_0000000143625570(&tLocal14);
        return nLocal10;
    }
    if (nLocal24)
    {
        void* pLocal32;
        sub_0000000140A26B90(&pLocal32, &pArg1->p00->nB0);
        nLocal16 = sub_0000000143624140(pArg1, pArg2, &nLocal31, pArg3, &nLocal13, 0);
        if (nLocal16 && nLocal16 != 15)
        {
            int nLocal11 = nLocal16;
            ((sub_00000001433997B0_Guard*)(&pLocal32))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            sub_0000000143625530(&tLocal29);
            sub_00000001436254B0(&tLocal26);
            sub_00000001436255B0(&tLocal23);
            sub_00000001436254F0(&tLocal20);
            sub_0000000143625570(&tLocal14);
            return nLocal11;
        }
        ((sub_00000001433997B0_Guard*)(&pLocal32))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    int nLocal12 = 0;
    sub_0000000143625530(&tLocal29);
    sub_00000001436254B0(&tLocal26);
    sub_00000001436255B0(&tLocal23);
    sub_00000001436254F0(&tLocal20);
    sub_0000000143625570(&tLocal14);
    return nLocal12;
}
