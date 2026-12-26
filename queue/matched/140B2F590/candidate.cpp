#include <xmmintrin.h>
// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Object_140B30870;
struct Object_140B31640;
struct Object_140B31640_2;
struct Object_140B32FD0;
struct Object_140B34580;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_140B2F590;
struct Object_140B2F590_1;
struct Object_140B2F590_2;
struct Object_140B2F590_3;
struct Object_140B2F590_4;
struct Object_140B2F590_5;
struct Object_140B2F590_6;
struct Object_140B2F590_7;
struct Object_140B2F590_8;
struct Object_140B2F590_9;
struct Object_140B2F590_10;
struct Object_140B2F590_11;
struct Object_140B2F590_12;
struct Object_140B2F590_13;
struct Object_140B2F590
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_140B2F590_1
{
    void* _unk0x00[3];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[4];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    E8 n84;                             // 0x84
    unsigned char _unk0x85;
    unsigned short n86;                 // 0x86
    unsigned short n88;                 // 0x88
    unsigned short n8A;                 // 0x8A
    int _unk0x8C;
    void* _unk0x90[1];
};
struct Object_140B2F590_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140B2F590_3
{
    void* _unk0x00[3];
};
struct Object_140B2F590_4
{
    __m128 _unk0x00[1];
};
struct Object_140B2F590_5
{
    void* _unk0x00[2];
};
struct Object_140B2F590_6_Base1 { void* _bytes[2]; };
struct Object_140B2F590_6_Base2 { void* _first; };
struct Object_140B2F590_6 : Object_140B2F590_6_Base1, Object_140B2F590_6_Base2
{
};
struct Object_140B2F590_7
{
    long long _unk0x00[2];
};
struct Object_140B2F590_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B2F590_9
{
    void* p00;                          // 0x00
};
struct Object_140B2F590_10
{
    int n00;                            // 0x00
    E8 n04;                             // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
};
struct Object_140B2F590_11
{
    unsigned char n00;                  // 0x00
};
struct Object_140B2F590_12
{
    int n00;                            // 0x00
};
struct Object_140B2F590_13
{
    int _unk0x00[1];
};

extern unsigned char g_0000000145CF5ADF;   // 0x0000000145CF5ADF
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
struct Left_140B2F590_140B2F520 { void* p; };
struct Right_140B2F590_140B2F520 { void* p; };
bool operator<<(Left_140B2F590_140B2F520&, Right_140B2F590_140B2F520&);   // 0x0000000140B2F520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000140B30870(Object_140B30870*);   // 0x0000000140B30870
void* sub_0000000140B31640(Object_140B31640*, Object_140B31640_2*);   // 0x0000000140B31640
void* sub_0000000140B32FD0(Object_140B32FD0*);   // 0x0000000140B32FD0
void* sub_0000000140B338B0(void*);   // 0x0000000140B338B0
void* sub_0000000140B33A10(void*);   // 0x0000000140B33A10
void* sub_0000000140B33D90(void*, void*, void*);   // 0x0000000140B33D90
void* sub_0000000140B343D0(void*);   // 0x0000000140B343D0
void* sub_0000000140B344A0(void*, void*, void*);   // 0x0000000140B344A0
void sub_0000000140B34510(void*, void*);   // 0x0000000140B34510
void* sub_0000000140B34580(Object_140B34580*, unsigned char);   // 0x0000000140B34580
void sub_0000000140B34720(void*);   // 0x0000000140B34720
void sub_0000000140B34750(void*, void*, void*);   // 0x0000000140B34750
void sub_0000000140B349C0(void*);   // 0x0000000140B349C0
void sub_0000000140B349E0(void*);   // 0x0000000140B349E0
void* sub_0000000140B37880(void*);   // 0x0000000140B37880
void* sub_0000000140B37E50(void*);   // 0x0000000140B37E50
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

struct Joined_tLocal9_tLocal12
{
    Object_140B2F590_4 a;
    Object_140B2F590_5 b;
};

// 0x0000000140B2F590
void* sub_0000000140B2F590(void* pArg1, Object_140B2F590* pArg2, void* pArg3)
{
    Object_140B2F590_2* pLocal1 = (Object_140B2F590_2*)pArg2->p00;
    if (!(*(Left_140B2F590_140B2F520*)(pLocal1) << *(Right_140B2F590_140B2F520*)(pArg3)))
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        return pArg1;
    }
    Object_140B2F590_1 tLocal2;
    memcpy(&tLocal2.n80, pLocal1, 20);
    pLocal1 = (Object_140B2F590_2*)(&pLocal1->n14);
    if (tLocal2.n84 != (E8)1)
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        return pArg1;
    }
    void* pLocal3 = &tLocal2.n58;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal3, pLocal1, (long long)sub_0000000140503460(pLocal1, pArg3));
    Object_140B2F590_3 tLocal4;
    sub_0000000140B34720(&tLocal4);
    void* pLocal5 = (void*)((unsigned long long)(unsigned int)tLocal2.n86 + (unsigned long long)(unsigned int)tLocal2.n88 + (unsigned long long)(unsigned int)tLocal2.n8A);
    tLocal2.p18 = (void*)10;
    if (sub_0000000140503460(pLocal1, pArg3) < (void*)((long long)pLocal5 * 10))
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        sub_0000000140B349C0(&tLocal4);
        return pArg1;
    }
    unsigned char nLocal7;
    void* pLocal6 = sub_0000000140B343D0(&nLocal7);
    unsigned char nLocal8 = 0;
    int nLocal10;
    Joined_tLocal9_tLocal12 tJoined;
    sub_0000000140B31640((Object_140B31640*)(&tJoined.a), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal10, &nLocal8, &tLocal2.n86));
    unsigned char nLocal11 = 1;
    int nLocal13;
    sub_0000000140B31640((Object_140B31640*)(&tJoined.b), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal13, &nLocal11, &tLocal2.n88));
    unsigned char nLocal14 = 2;
    int nLocal16;
    Object_140B2F590_6 tLocal15;
    sub_0000000140B31640((Object_140B31640*)(&tLocal15), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal16, &nLocal14, &tLocal2.n8A));
    *(Object_140B2F590_7*)(&tLocal2.n20) = *(Object_140B2F590_7*)sub_0000000140B344A0(&tLocal2.n48, &tJoined.a, &(Object_140B2F590_6_Base2&)tLocal15);
    *(Object_140B2F590_7*)(&tLocal2.n38) = *(Object_140B2F590_7*)(&tLocal2.n20);
    sub_0000000140B34750(&tLocal2, &tLocal2.n38, pLocal6);
    void* pLocal17 = &tLocal2;
    Object_140B2F590_8* pLocal18 = (Object_140B2F590_8*)sub_0000000140B37880(pLocal17);
    void* pLocal19 = sub_0000000140B37E50(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_140B2F590_8*)(&pLocal18->n10))
    {
        void* pLocal20 = pLocal18;
        Object_140B2F590_11* pLocal21 = (Object_140B2F590_11*)sub_0000000140B33A10(pLocal20);
        Object_140B2F590_9* pLocal22 = (Object_140B2F590_9*)sub_0000000140B338B0(pLocal20);
        unsigned long long nLocal23 = (unsigned long long)pLocal22->p00;
        void* pLocal24;
        while ((pLocal24 = (void*)nLocal23, --nLocal23, pLocal24))
        {
            Object_140B2F590_10* pLocal25 = (Object_140B2F590_10*)sub_0000000140B32FD0((Object_140B32FD0*)(&tLocal4));
            memset(pLocal25, 0, 12);
            pLocal25->n00 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 470);
            pLocal25->n04 = (E8)pLocal21->n00;
            pLocal25->n06 = (unsigned short)BITMANIP_Read(pLocal3, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 472);
            int nLocal26 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 473);
            int nLocal27;
            *(Object_140B2F590_13*)&pLocal25->n08 = *(Object_140B2F590_13*)&((Object_140B2F590_12*)sub_0000000140A5EF10(&nLocal27, &nLocal26, 0))->n00;
            if (pLocal25->n04 == (E8)2 && pLocal25->n06 == 0x6A5D)
            {
                pLocal25->n06 = 0;
            }
#line 480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            if (!BC_VERIFY_VALUE(sub_0000000140B30870((Object_140B30870*)pLocal25), "sValidateChronicalEntry(entry)"))
            {
                sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
                sub_0000000140B349E0(&tLocal2);
                sub_0000000140B349C0(&tLocal4);
                return pArg1;
            }
        }
    }
    sub_0000000140B349E0(&tLocal2);
    pArg2->p00 = (char*)pLocal1 + (long long)sub_00000001419F3B90((Object_1419F3B90*)pLocal3);
    sub_0000000140B34510(pArg1, &tLocal4);
    sub_0000000140B349C0(&tLocal4);
    return pArg1;
}
