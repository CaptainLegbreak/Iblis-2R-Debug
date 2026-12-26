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
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14315BC00;
struct Object_14315C9E0;
struct Object_143171650_1;
struct Object_143171DA0_1;
struct Object_1431725D0_2;
struct Object_14318BF80;
struct Object_14318BF80_1;
struct Object_1431DAB10;
struct Object_1431DF560;
struct Object_1431DF560_1;
struct Object_1431DF560_2;
struct Object_1431DF560_3;
struct Object_1431DF560_4;
struct Object_1431DF560_5;
struct Object_1431DF560_6;
struct Object_1431DF560_7;
struct Object_1431DF560_8;
struct Object_1431DF560_9;
struct Object_1431DF560_10;
struct Object_1431DF560_11;
struct Object_1431DF560_12;
struct Object_1431DF560_13;
struct Object_1431DF560_14;
struct Object_1431DF560_15;
struct Object_1431DF560
{
    void* p00;                          // 0x00
};
struct Object_1431DF560_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x3C];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    void* pF0;                          // 0xF0
    char _unk0xF8[0xF8];
    int n1F0;                           // 0x1F0
    char _unk0x1F4[0x1C];
    unsigned char n210;                 // 0x210
};
struct Object_1431DF560_8
{
    long long _unk0x00[7];
};
struct Object_1431DF560_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x18C];
    Object_1431DF560_8 a1D8[3];
    unsigned char n280;                 // 0x280
};
struct Object_1431DF560_3
{
    long long _unk0x00[68];
};
struct Object_1431DF560_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1431DF560_5
{
    void* p00;                          // 0x00
};
struct Object_1431DF560_6
{
    int n00;                            // 0x00
    char _unk0x04[0x174];
    void* p178;                         // 0x178
};
struct Object_1431DF560_7
{
    Object_1431DF560_6* p00;            // 0x00
};
struct Object_1431DF560_9
{
    void* p00;                          // 0x00
};
struct Object_1431DF560_10
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_1431DF560_11
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1431DF560_12
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x3C];
    float f64;                          // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_1431DF560_13
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1431DF560_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_1431DF560_15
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
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6B50(Object_142EF6B50*, int, int, void*, void*, void*, void*);   // 0x0000000142EF6B50
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void sub_000000014315C4B0(Object_14315C9E0*, void**, void*, unsigned char);   // 0x000000014315C4B0
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
void* sub_0000000143171650(Object_143171650_1*);   // 0x0000000143171650
float sub_0000000143171DA0(Object_143171DA0_1*);   // 0x0000000143171DA0
bool sub_00000001431725D0(Object_1431725D0_2*, void*, void*);   // 0x00000001431725D0
void sub_0000000143172990(void*, void*, long long, void*, void*);   // 0x0000000143172990
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void sub_000000014318BF80(Object_14318BF80_1*, Object_14318BF80*);   // 0x000000014318BF80
void* sub_0000000143194180(void*, int);   // 0x0000000143194180
void* sub_0000000143199740(void**, void*, void*, void*, unsigned char);   // 0x0000000143199740
bool sub_00000001431B0680(D2AssertSite*, const char*, void* const&);   // 0x00000001431B0680
// iblis: differs the variables are handed on by their address
void sub_00000001431B16C0(void*);   // 0x00000001431B16C0
void sub_00000001431B1910(void*);   // 0x00000001431B1910
void* sub_00000001431BB9B0(void*, void*);   // 0x00000001431BB9B0
void* sub_00000001431DAB10(Object_1431DAB10*);   // 0x00000001431DAB10

// 0x00000001431DF560
bool sub_00000001431DF560(Object_1431DF560_2* pArg1, Object_1431DF560_7* pArg2, void* pArg3, int nArg4, void* pArg5, Object_1431DF560_4* pArg6)
{
    Object_1431DF560_1* pLocal1 = (Object_1431DF560_1*)((Object_1431DF560*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp"
    BC_ASSERT_WITH(sub_0000000142E22730((Object_142E22730*)pLocal1), "materialDesc->VerifyAssetsReady()", "\"Should not have called emit on a batch key that wasn't ready!\"", sub_00000001431B0680, "Should not have called emit on a batch key that wasn't ready!", c_str(&pLocal1->n98));
    if (!pArg1->n48)
    {
        return false;
    }
    void* pLocal2 = sub_0000000143171650((Object_143171650_1*)pLocal1);
    if (!pLocal2)
    {
        return true;
    }
    void* pLocal3 = sub_0000000142D6B9A0(pLocal2, pArg5);
    if (pLocal3)
    {
        Object_1431DF560_3 tLocal4;
        sub_00000001431B16C0(&tLocal4);
        if (!sub_00000001431725D0((Object_1431725D0_2*)pArg1, pArg3, &tLocal4))
        {
            unsigned char nLocal5 = 0;
            sub_00000001431B1910(&tLocal4);
            return *(bool*)&nLocal5;
        }
        void* pLocal6 = pArg6->p00;
        void* pLocal7 = pArg6->p10;
        void* pLocal8 = pLocal1->pF0;
        void* pLocal9 = c_str(&pLocal1->n98);
        void* pLocal10;
        sub_0000000143199740(&pLocal10, pLocal6, pLocal9, pLocal8, 2);
        sub_000000014315C4B0((Object_14315C9E0*)pLocal3, (void**)pArg6, pLocal7, 0);
        unsigned char nLocal11 = (unsigned char)sub_000000014315BC00((Object_14315BC00*)pLocal1);
        void* pLocal13;
        void* pLocal12 = sub_00000001414CBF60((Object_1414CBF60*)sub_000000014110FCC0(sub_000000014316CA30(pLocal1, &pLocal13)));
        ((sub_000000014316CA30_Value*)(&pLocal13))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        unsigned long long nLocal14 = 0;
        for (; (void*)nLocal14 < sub_000000014154C350(pLocal12); ++nLocal14)
        {
            void* mesh = ((Object_1431DF560_5*)sub_000000014154A320(pLocal12, (void*)nLocal14))->p00;
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp"
            D2_ASSERT_TEXT(mesh, "mesh");
            void* pLocal16 = 0;
            if (nLocal11)
            {
                if (nLocal14 >= (unsigned long long)(unsigned int)PopcornConfig::GetMaxParticleSubmeshes())
                {
                    continue;
                }
                pLocal16 = (void*)nLocal14;
                void* pLocal17 = &pArg1->n280;
                sub_0000000143172990(pArg1, &tLocal4, (long long)nLocal14, sub_0000000143194180(pLocal17, pArg2->p00->n00), pArg3);
            }
            void* pLocal18 = &pArg1->a1D8[pArg2->p00->n00];
            sub_0000000142EF6690((Object_142EF6690*)pLocal6, 5, ((Object_1431DF560_9*)sub_00000001431BB9B0(pLocal18, pLocal16))->p00);
            void* pLocal19 = (void*)sub_0000000142AA6430((char*)mesh);
            int nLocal20 = sub_0000000142D6B880((Object_142D6B880*)mesh);
            unsigned char nLocal21 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)mesh);
            void* pLocal22 = (void*)sub_0000000142AA64E0((char*)mesh);
            int nLocal23 = 0;
            int nLocal24 = sub_0000000142D6BA00((Object_142D6BA00*)mesh);
            if (pLocal19 && pLocal22)
            {
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal6, pLocal19, 0, nLocal20, nLocal21);
                sub_0000000142EF6B50((Object_142EF6B50*)pLocal6, 0, 1, &((Object_1431DF560_10*)sub_00000001431DAB10((Object_1431DAB10*)pLocal1))->n150, &pLocal22, &nLocal23, &nLocal24);
                Object_1431DF560_11 tLocal25;
                sub_0000000142F002A0((Object_142F002A0*)pLocal7, (Object_142F002A0_3*)(&tLocal25), 296, 256, 0);
                Object_1431DF560_12* pLocal26 = (Object_1431DF560_12*)tLocal25.p08;
                pLocal26->n24 = pLocal1->n210;
                pLocal26->f64 = sub_0000000143171DA0((Object_143171DA0_1*)pLocal1);
                pLocal26->n68 = pLocal1->n1F0;
                pLocal26->n78 = pLocal1->n58;
                pLocal26->n7C = pArg1->n48;
                sub_000000014318BF80((Object_14318BF80_1*)pArg1, (Object_14318BF80*)pLocal26);
                sub_0000000142EF66F0(pLocal6, 7, tLocal25.p00, tLocal25.n10, 296);
                sub_0000000142EF66F0(pLocal6, 21, tLocal25.p00, tLocal25.n10, 296);
                void* pLocal27 = sub_0000000142D6B660(mesh);
                Object_1431DF560_13* pLocal28 = (Object_1431DF560_13*)sub_0000000142D6FA90(pLocal27);
                void* pLocal29 = sub_0000000142D70670(pLocal27);
                for (; pLocal28 != pLocal29; pLocal28 = (Object_1431DF560_13*)(&pLocal28->n0C))
                {
                    Object_1431DF560_15* pLocal30 = (Object_1431DF560_15*)pLocal28;
                    Object_1431DF560_14 tLocal31;
                    tLocal31.n00 = pLocal30->n04 * 3;
                    tLocal31.n04 = pArg1->n48;
                    tLocal31.n08 = pLocal30->n08 * 3;
                    tLocal31.n0C = 0;
                    tLocal31.n10 = 0;
                    void* pLocal32 = pArg6->p00;
                    sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal32, (Object_142EF6F70*)(&tLocal31));
                }
            }
        }
        void* pLocal33 = pArg6->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal33, 5, pArg2->p00->p178);
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal10));
        sub_00000001431B1910(&tLocal4);
    }
    return true;
}
