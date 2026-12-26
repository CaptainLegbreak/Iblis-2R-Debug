// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142C9F520;
struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142D6BA00;
struct Object_142DE8E30;
struct Object_142E22730;
struct Object_142EF6690;
struct Object_142EF6A60_1;
struct Object_142EF6B50;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142F689E0;
struct Object_142F6DA30;
struct Object_14315BC00;
struct Object_14315C9E0;
struct Object_143171650_1;
struct Object_1431725D0_2;
struct Object_1431CD250;
struct Object_1431CD250_1;
struct Object_1431CD250_2;
struct Object_1431CD250_3;
struct Object_1431CD250_4;
struct Object_1431CD250_5;
struct Object_1431CD250_6;
struct Object_1431CD250_7;
struct Object_1431CD250_8;
struct Object_1431CD250_9;
struct Object_1431CD250_10;
struct Object_1431CD250_11;
struct Object_1431CD250_12;
struct Object_1431CD250_13;
struct Object_1431CD250_14;
struct Object_1431CD250_15;
struct Object_1431CD250_16;
struct Object_1431CD250
{
    void* p00;                          // 0x00
};
struct Object_1431CD250_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x1B0];
    Object_1431CD250_12* p2A8;          // 0x2A8
};
struct Object_1431CD250_10
{
    long long _unk0x00[7];
};
struct Object_1431CD250_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x174];
    long long a1C0[3];
    long long a1D8[6];
    Object_1431CD250_10 a208[3];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1431CD250_3
{
    long long _unk0x00[68];
};
struct Object_1431CD250_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431CD250_5
{
    Object_1431CD250_4* p00;            // 0x00
};
struct Object_1431CD250_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1431CD250_7
{
    void* p00;                          // 0x00
};
struct Object_1431CD250_8
{
    int n00;                            // 0x00
    char _unk0x04[0x174];
    void* p178;                         // 0x178
};
struct Object_1431CD250_9
{
    Object_1431CD250_8* p00;            // 0x00
};
struct Object_1431CD250_11
{
    void* p00;                          // 0x00
};
struct Object_1431CD250_12
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_1431CD250_13
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1431CD250_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_1431CD250_15
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1431CD250_16
{
    int n00;                            // 0x00
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154C350(void*);   // 0x000000014154C350
long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
void sub_0000000142C9F520(Object_142C9F520*);   // 0x0000000142C9F520
void* sub_0000000142D6B660(void*);   // 0x0000000142D6B660
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
void* sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs the caller takes 8 bytes
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void* sub_0000000142D6FA90(void*);   // 0x0000000142D6FA90
void* sub_0000000142D70670(void*);   // 0x0000000142D70670
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
bool sub_0000000142E22730(Object_142E22730*);   // 0x0000000142E22730
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6B50(Object_142EF6B50*, int, int, void*, void*, void*, void*);   // 0x0000000142EF6B50
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
bool sub_0000000142F689E0(Object_142F689E0*);   // 0x0000000142F689E0
void* sub_0000000142F6DA30(Object_142F6DA30*, unsigned char);   // 0x0000000142F6DA30
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void sub_000000014315C4B0(Object_14315C9E0*, void**, void*, unsigned char);   // 0x000000014315C4B0
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
void* sub_0000000143171650(Object_143171650_1*);   // 0x0000000143171650
bool sub_00000001431725D0(Object_1431725D0_2*, void*, void*);   // 0x00000001431725D0
void sub_0000000143172990(void*, void*, long long, void*, void*);   // 0x0000000143172990
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void* sub_000000014317F270(void*);   // 0x000000014317F270
void* sub_0000000143194180(void*, int);   // 0x0000000143194180
void* sub_0000000143199740(void**, void*, void*, void*, unsigned char);   // 0x0000000143199740
bool sub_00000001431B0680(D2AssertSite*, const char*, void* const&);   // 0x00000001431B0680
// iblis: differs the variables are handed on by their address
void sub_00000001431B16C0(void*);   // 0x00000001431B16C0
void sub_00000001431B1910(void*);   // 0x00000001431B1910
void* sub_00000001431BB9B0(void*, void*);   // 0x00000001431BB9B0
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0
void sub_00000001431D1480(void*);   // 0x00000001431D1480
bool sub_00000001431D1500(void*);   // 0x00000001431D1500
void sub_00000001431D2370(void*, void*, void*, void*);   // 0x00000001431D2370
void* sub_00000001431D2F50(void*);   // 0x00000001431D2F50

// 0x00000001431CD250
unsigned char sub_00000001431CD250(Object_1431CD250_2* pArg1, Object_1431CD250_9* pArg2, void* pArg3, int nArg4, void* pArg5, Object_1431CD250_6* pArg6, void* pArg7)
{
    Object_1431CD250_1* pLocal1 = (Object_1431CD250_1*)((Object_1431CD250*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
    BC_ASSERT_WITH(sub_0000000142E22730((Object_142E22730*)pLocal1), "materialDesc->VerifyAssetsReady()", "\"Should not have called emit on a batch key that wasn't ready!\"", sub_00000001431B0680, "Should not have called emit on a batch key that wasn't ready!", c_str(&pLocal1->n98));
    if (!pArg1->n48)
    {
        unsigned char nLocal2 = 0;
        sub_00000001431D1480(pArg7);
        return (unsigned char)nLocal2;
    }
    void* pLocal3 = sub_0000000143171650((Object_143171650_1*)pLocal1);
    if (!pLocal3)
    {
        unsigned char nLocal4 = 1;
        sub_00000001431D1480(pArg7);
        return (unsigned char)nLocal4;
    }
    void* pLocal5 = sub_0000000142D6B9A0(pLocal3, pArg5);
    if (pLocal5)
    {
        Object_1431CD250_3 tLocal6;
        sub_00000001431B16C0(&tLocal6);
        if (!sub_00000001431725D0((Object_1431725D0_2*)pArg1, pArg3, &tLocal6))
        {
            unsigned char nLocal7 = 0;
            sub_00000001431B1910(&tLocal6);
            sub_00000001431D1480(pArg7);
            return (unsigned char)nLocal7;
        }
        unsigned char nLocal8 = (unsigned char)sub_0000000142F689E0((Object_142F689E0*)((Object_1431CD250_5*)sub_00000001431D2F50(&tLocal6))->p00->p08);
        void* pLocal9 = pArg6->p00;
        void* pLocal10 = pArg6->p10;
        void* pLocal11 = pLocal1->pF0;
        void* pLocal12 = c_str(&pLocal1->n98);
        void* pLocal13;
        sub_0000000143199740(&pLocal13, pLocal9, pLocal12, pLocal11, 2);
        sub_000000014315C4B0((Object_14315C9E0*)pLocal5, (void**)pArg6, pLocal10, 0);
        unsigned char nLocal14 = (unsigned char)sub_000000014315BC00((Object_14315BC00*)pLocal1);
        void* pLocal16;
        void* pLocal15 = sub_000000014110FCC0(sub_000000014316CA30(pLocal1, &pLocal16));
        void* pLocal17 = sub_0000000142F6DA30((Object_142F6DA30*)pLocal15, nLocal8);
        ((sub_000000014316CA30_Value*)(&pLocal16))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        unsigned long long nLocal18 = 0;
        for (; (void*)nLocal18 < sub_000000014154C350(pLocal17); ++nLocal18)
        {
            void* mesh = ((Object_1431CD250_7*)sub_000000014154A320(pLocal17, (void*)nLocal18))->p00;
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
            D2_ASSERT_TEXT(mesh, "mesh");
            void* pLocal20 = 0;
            if (nLocal14)
            {
                if (nLocal18 >= (unsigned long long)(unsigned int)PopcornConfig::GetMaxParticleSubmeshes())
                {
                    continue;
                }
                pLocal20 = (void*)nLocal18;
                void* pLocal21 = &pArg1->n2B0;
                sub_0000000143172990(pArg1, &tLocal6, (long long)nLocal18, sub_0000000143194180(pLocal21, pArg2->p00->n00), pArg3);
            }
            void* pLocal22 = &pArg1->a208[pArg2->p00->n00];
            sub_0000000142EF6690((Object_142EF6690*)pLocal9, 5, ((Object_1431CD250_11*)sub_00000001431BB9B0(pLocal22, pLocal20))->p00);
            if (sub_00000001431C61A0(pLocal1, 0x8000))
            {
                if (pArg5 == (void*)1)
                {
                    sub_0000000142EF6690((Object_142EF6690*)pLocal9, 16, (void*)pArg1->a1C0[pArg2->p00->n00]);
                }
                else
                {
                    sub_0000000142EF6690((Object_142EF6690*)pLocal9, 16, (void*)pArg1->a1D8[pArg2->p00->n00]);
                }
            }
            void* pLocal23 = (void*)sub_0000000142AA6430((char*)mesh);
            int nLocal24 = sub_0000000142D6B880((Object_142D6B880*)mesh);
            unsigned char nLocal25 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)mesh);
            void* pLocal26 = (void*)sub_0000000142AA64E0((char*)mesh);
            int nLocal27 = 0;
            int nLocal28 = sub_0000000142D6BA00((Object_142D6BA00*)mesh);
            if (pLocal23 && pLocal26)
            {
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal9, pLocal23, 0, nLocal24, nLocal25);
                sub_0000000142EF6B50((Object_142EF6B50*)pLocal9, 0, 1, &pLocal1->p2A8->n150, &pLocal26, &nLocal27, &nLocal28);
                if (sub_00000001431D1500(pArg7))
                {
                    sub_00000001431D2370(pArg7, pArg2, pLocal1, pArg6);
                }
                void* pLocal29 = sub_0000000142D6B660(mesh);
                Object_1431CD250_13* pLocal30 = (Object_1431CD250_13*)sub_0000000142D6FA90(pLocal29);
                void* pLocal31 = sub_0000000142D70670(pLocal29);
                for (; pLocal30 != pLocal31; pLocal30 = (Object_1431CD250_13*)(&pLocal30->n0C))
                {
                    Object_1431CD250_15* pLocal32 = (Object_1431CD250_15*)pLocal30;
                    Object_1431CD250_14 tLocal33;
                    tLocal33.n00 = pLocal32->n04 * 3;
                    int nLocal35;
                    if (nLocal14)
                    {
                        int nLocal34 = (int)(long long)sub_000000014317F270(&tLocal6);
                        nLocal35 = ((Object_1431CD250_16*)sub_0000000140344000(&nLocal34, &pArg1->n48))->n00;
                    }
                    else
                    {
                        nLocal35 = pArg1->n48;
                    }
                    tLocal33.n04 = nLocal35;
                    tLocal33.n08 = pLocal32->n08 * 3;
                    tLocal33.n0C = 0;
                    tLocal33.n10 = 0;
                    void* pLocal36 = pArg6->p00;
                    sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal36, (Object_142EF6F70*)(&tLocal33));
                }
            }
        }
        void* pLocal37 = pArg6->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal37, 5, pArg2->p00->p178);
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal13));
        sub_00000001431B1910(&tLocal6);
    }
    unsigned char nLocal38 = 1;
    sub_00000001431D1480(pArg7);
    return (unsigned char)nLocal38;
}
