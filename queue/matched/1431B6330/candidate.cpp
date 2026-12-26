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
struct Object_1414CBF60;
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
struct Object_14315BC00;
struct Object_14315C9E0;
struct Object_143171650_1;
struct Object_1431725D0_2;
struct Object_1431B6330;
struct Object_1431B6330_1;
struct Object_1431B6330_2;
struct Object_1431B6330_3;
struct Object_1431B6330_4;
struct Object_1431B6330_5;
struct Object_1431B6330_6;
struct Object_1431B6330_7;
struct Object_1431B6330_8;
struct Object_1431B6330_9;
struct Object_1431B6330_10;
struct Object_1431B6330_11;
struct Object_1431B6330_12;
struct Object_1431B6330_13;
struct Object_1431B6330
{
    void* p00;                          // 0x00
};
struct Object_1431B6330_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x1A7];
    Object_1431B6330_10* p240;          // 0x240
};
struct Object_1431B6330_8
{
    long long _unk0x00[7];
};
struct Object_1431B6330_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x174];
    Object_1431B6330_8 a1C0[3];
    long long a268[3];
    long long a280[3];
    unsigned char n298;                 // 0x298
};
struct Object_1431B6330_3
{
    long long _unk0x00[68];
};
struct Object_1431B6330_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1431B6330_5
{
    void* p00;                          // 0x00
};
struct Object_1431B6330_6
{
    int n00;                            // 0x00
    char _unk0x04[0x174];
    void* p178;                         // 0x178
};
struct Object_1431B6330_7
{
    Object_1431B6330_6* p00;            // 0x00
};
struct Object_1431B6330_9
{
    void* p00;                          // 0x00
};
struct Object_1431B6330_10
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_1431B6330_11
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1431B6330_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0xC];
};
struct Object_1431B6330_13
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_00000001414CBF60(Object_1414CBF60*);   // 0x00000001414CBF60
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154C350(void*);   // 0x000000014154C350
long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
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
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void sub_000000014315C4B0(Object_14315C9E0*, void**, void*, unsigned char);   // 0x000000014315C4B0
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
void* sub_0000000143171650(Object_143171650_1*);   // 0x0000000143171650
bool sub_00000001431725D0(Object_1431725D0_2*, void*, void*);   // 0x00000001431725D0
void sub_0000000143172990(void*, void*, long long, void*, void*);   // 0x0000000143172990
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void* sub_0000000143194180(void*, int);   // 0x0000000143194180
bool sub_00000001431B0680(D2AssertSite*, const char*, void* const&);   // 0x00000001431B0680
// iblis: differs the variables are handed on by their address
void sub_00000001431B16C0(void*);   // 0x00000001431B16C0
void sub_00000001431B1910(void*);   // 0x00000001431B1910
bool sub_00000001431B5660(void*, unsigned short);   // 0x00000001431B5660
void sub_00000001431BB800(void*);   // 0x00000001431BB800
void* sub_00000001431BB9B0(void*, void*);   // 0x00000001431BB9B0
bool sub_00000001431BBA70(void*);   // 0x00000001431BBA70
void sub_00000001431BC7F0(void*, void*, void*, void*);   // 0x00000001431BC7F0

// 0x00000001431B6330
unsigned char sub_00000001431B6330(Object_1431B6330_2* pArg1, Object_1431B6330_7* pArg2, void* pArg3, int nArg4, void* pArg5, Object_1431B6330_4* pArg6, void* pArg7)
{
    Object_1431B6330_1* pLocal1 = (Object_1431B6330_1*)((Object_1431B6330*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
#line 664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp"
    BC_ASSERT_WITH(sub_0000000142E22730((Object_142E22730*)pLocal1), "materialDesc->VerifyAssetsReady()", "\"Should not have called emit on a batch key that wasn't ready!\"", sub_00000001431B0680, "Should not have called emit on a batch key that wasn't ready!", c_str(&pLocal1->n98));
    if (!pArg1->n48)
    {
        unsigned char nLocal2 = 0;
        sub_00000001431BB800(pArg7);
        return (unsigned char)nLocal2;
    }
    void* pLocal3 = sub_0000000143171650((Object_143171650_1*)pLocal1);
    if (!pLocal3)
    {
        unsigned char nLocal4 = 1;
        sub_00000001431BB800(pArg7);
        return (unsigned char)nLocal4;
    }
    void* pLocal5 = sub_0000000142D6B9A0(pLocal3, pArg5);
    if (pLocal5)
    {
        Object_1431B6330_3 tLocal6;
        sub_00000001431B16C0(&tLocal6);
        if (!sub_00000001431725D0((Object_1431725D0_2*)pArg1, pArg3, &tLocal6))
        {
            unsigned char nLocal7 = 0;
            sub_00000001431B1910(&tLocal6);
            sub_00000001431BB800(pArg7);
            return (unsigned char)nLocal7;
        }
        void* pLocal8 = pArg6->p00;
        void* pLocal9 = pArg6->p10;
        sub_000000014315C4B0((Object_14315C9E0*)pLocal5, (void**)pArg6, pLocal9, 0);
        unsigned char nLocal10 = (unsigned char)sub_000000014315BC00((Object_14315BC00*)pLocal1);
        void* pLocal12;
        void* pLocal11 = sub_00000001414CBF60((Object_1414CBF60*)sub_000000014110FCC0(sub_000000014316CA30(pLocal1, &pLocal12)));
        ((sub_000000014316CA30_Value*)(&pLocal12))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < sub_000000014154C350(pLocal11); ++nLocal13)
        {
            void* mesh = ((Object_1431B6330_5*)sub_000000014154A320(pLocal11, (void*)nLocal13))->p00;
#line 698 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_mesh.cpp"
            D2_ASSERT_TEXT(mesh, "mesh");
            void* pLocal15 = 0;
            if (nLocal10)
            {
                if (nLocal13 >= (unsigned long long)(unsigned int)PopcornConfig::GetMaxParticleSubmeshes())
                {
                    continue;
                }
                pLocal15 = (void*)nLocal13;
                void* pLocal16 = &pArg1->n298;
                sub_0000000143172990(pArg1, &tLocal6, (long long)nLocal13, sub_0000000143194180(pLocal16, pArg2->p00->n00), pArg3);
            }
            void* pLocal17 = &pArg1->a1C0[pArg2->p00->n00];
            sub_0000000142EF6690((Object_142EF6690*)pLocal8, 5, ((Object_1431B6330_9*)sub_00000001431BB9B0(pLocal17, pLocal15))->p00);
            if (sub_00000001431B5660(pLocal1, 512))
            {
                if (pArg5 == (void*)1)
                {
                    sub_0000000142EF6690((Object_142EF6690*)pLocal8, 16, (void*)pArg1->a268[pArg2->p00->n00]);
                }
                else
                {
                    sub_0000000142EF6690((Object_142EF6690*)pLocal8, 16, (void*)pArg1->a280[pArg2->p00->n00]);
                }
            }
            void* pLocal18 = (void*)sub_0000000142AA6430((char*)mesh);
            int nLocal19 = sub_0000000142D6B880((Object_142D6B880*)mesh);
            unsigned char nLocal20 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)mesh);
            void* pLocal21 = (void*)sub_0000000142AA64E0((char*)mesh);
            int nLocal22 = 0;
            int nLocal23 = sub_0000000142D6BA00((Object_142D6BA00*)mesh);
            if (pLocal18 && pLocal21)
            {
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal8, pLocal18, 0, nLocal19, nLocal20);
                sub_0000000142EF6B50((Object_142EF6B50*)pLocal8, 0, 1, &pLocal1->p240->n150, &pLocal21, &nLocal22, &nLocal23);
                if (sub_00000001431BBA70(pArg7))
                {
                    sub_00000001431BC7F0(pArg7, pArg2, pLocal1, pArg6);
                }
                void* pLocal24 = sub_0000000142D6B660(mesh);
                Object_1431B6330_11* pLocal25 = (Object_1431B6330_11*)sub_0000000142D6FA90(pLocal24);
                void* pLocal26 = sub_0000000142D70670(pLocal24);
                for (; pLocal25 != pLocal26; pLocal25 = (Object_1431B6330_11*)(&pLocal25->n0C))
                {
                    Object_1431B6330_13* pLocal27 = (Object_1431B6330_13*)pLocal25;
                    Object_1431B6330_12 tLocal28;
                    tLocal28.n00 = pLocal27->n04 * 3;
                    tLocal28.n04 = pArg1->n48;
                    tLocal28.n08 = pLocal27->n08 * 3;
                    tLocal28.n0C = 0;
                    tLocal28.n10 = 0;
                    void* pLocal29 = pArg6->p00;
                    sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal29, (Object_142EF6F70*)(&tLocal28));
                }
            }
        }
        void* pLocal30 = pArg6->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal30, 5, pArg2->p00->p178);
        sub_00000001431B1910(&tLocal6);
    }
    unsigned char nLocal31 = 1;
    sub_00000001431BB800(pArg7);
    return (unsigned char)nLocal31;
}
