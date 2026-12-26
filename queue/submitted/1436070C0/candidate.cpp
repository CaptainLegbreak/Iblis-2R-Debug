// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143606A50;
struct Object_143606A50_2;
struct Object_143606A50_3;
struct Object_14360C370;
struct Object_14360C370_1;
struct Object_14360C4A0;
struct Object_14360E230;
struct Object_14360E930;
struct Object_14360E930_1;
struct Object_14360EB70_1;
struct Object_1436070C0;
struct Object_1436070C0_1;
struct Object_1436070C0_2;
struct Object_1436070C0_3;
struct Object_1436070C0_4;
struct Object_1436070C0_5;
struct Object_1436070C0_6;
struct Object_1436070C0_7;
struct Object_1436070C0_8;
struct Object_1436070C0_9;
struct Object_1436070C0_10;
struct Object_1436070C0_11;
struct Object_1436070C0_12;
struct Object_1436070C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    Object_1436070C0_4* p30;            // 0x30
};
struct Object_1436070C0_1_Base1 { void* _bytes[2]; };
struct Object_1436070C0_1_Base2 { void* _first; };
struct alignas(8) Object_1436070C0_1 : Object_1436070C0_1_Base1, Object_1436070C0_1_Base2
{
    char _unk0x18[0x10];
};
struct Object_1436070C0_2
{
    unsigned char n00;                  // 0x00
};
struct alignas(8) Object_1436070C0_3
{
    void* _unk0x00[2];
};
struct Object_1436070C0_4
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
};
struct alignas(8) Object_1436070C0_5
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned int n50;                   // 0x50
    int n54;                            // 0x54
    char _unk0x58[0x30];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned int nC0;                   // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x60];
};
struct Object_1436070C0_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};
struct Object_1436070C0_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
};
struct Object_1436070C0_8
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436070C0_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};
struct Object_1436070C0_10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436070C0_11
{
    unsigned int n00;                   // 0x00
};
struct alignas(8) Object_1436070C0_12
{
    long long _unk0x00[32];
};

struct Object_14360EB70
{
    void sub_000000014360EB70(Object_14360EB70_1*, void*, long long, unsigned long long, unsigned int, void*, void*);   // 0x000000014360EB70
    void* _unk0x00[1];
};
struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_0000000143601920(void*, int);   // 0x0000000143601920
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
unsigned char sub_0000000143606A50(Object_143606A50*, void*, Object_143606A50_2*, Object_143606A50_3*);   // 0x0000000143606A50
void* sub_000000014360C370(Object_14360C370*, Object_14360C370_1*);   // 0x000000014360C370
void* sub_000000014360C4A0(Object_14360C4A0*);   // 0x000000014360C4A0
void sub_000000014360CC60(void*);   // 0x000000014360CC60
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
bool sub_000000014360E230(Object_14360E230*);   // 0x000000014360E230
void* sub_000000014360E930(Object_14360E930_1*, void*, void*, int, bool*, Object_14360E930*);   // 0x000000014360E930
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Ck_tLocal1 { void* v[(sizeof(Object_1436070C0_1)+7)/8]; };

struct Frame_1436070C0_1
{
    unsigned char nLocal33;
    int nLocal24;
    unsigned int nLocal25;
    Object_1436070C0_6* pLocal9;
    Object_1436070C0_9* pLocal16;
    int nLocal27;
    int nLocal11;
    int nLocal18;
    int nLocal29;
    void* pLocal6;
    void* pLocal3;
    void* pLocal5;
    void* pLocal2;
    void* pLocal12;
    void* pLocal13;
    void* pLocal10;
    Object_1436070C0_8* pLocal14;
    void* pLocal19;
    void* pLocal20;
    void* pLocal17;
    Object_1436070C0_10* pLocal21;
    void* pLocal30;
    Object_1436070C0_3 tLocal4;
    Ck_tLocal1 tLocal1;
};

// 0x00000001436070C0
bool sub_00000001436070C0(Object_1436070C0* pArg1, void* pArg2, long long nArg3, unsigned long long nArg4, unsigned int nArg5, Object_1436070C0_2* pArg6, Object_1436070C0_11* pArg7)
{
    Frame_1436070C0_1 tFrame1;
#line 1686 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg1->p30, "m_cachePageManager != nullptr");
    sub_000000014360C4A0((Object_14360C4A0*)((Object_1436070C0_1*)&tFrame1.tLocal1));
    pArg6->n00 = 0;
    tFrame1.pLocal2 = pArg1->p30;
    tFrame1.pLocal3 = &tFrame1.tLocal4;
    tFrame1.pLocal5 = sub_0000000143601960(tFrame1.pLocal3, pArg2);
    ((Object_14360EB70*)tFrame1.pLocal2)->sub_000000014360EB70((Object_14360EB70_1*)((Object_1436070C0_1*)&tFrame1.tLocal1), tFrame1.pLocal5, nArg3, nArg4, nArg5, 0, 0);
    sub_0000000140A26B90(&tFrame1.pLocal6, &pArg1->p30->n10);
    if (!sub_000000014360E230((Object_14360E230*)pArg1->p30))
    {
        pArg6->n00 = 1;
        unsigned char nLocal7 = 0;
        ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal6))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
        sub_0000000143601FC0(pArg2);
        return *(bool*)&nLocal7;
    }
    Object_1436070C0_5 tLocal8;
    if (tLocal8.n10 > 0)
    {
        tFrame1.pLocal9 = (Object_1436070C0_6*)(&tLocal8);
        tFrame1.pLocal10 = pArg1->p30;
        tFrame1.nLocal11 = tFrame1.pLocal9->n18 + tFrame1.pLocal9->n10;
        tFrame1.pLocal12 = tFrame1.pLocal9->p08;
        tFrame1.pLocal13 = ((Object_1436070C0_7*)sub_000000014360CF40(&(Object_1436070C0_1_Base2&)(*(Object_1436070C0_1*)&tFrame1.tLocal1)))->p18;
        bool nLocal15;
        tFrame1.pLocal14 = (Object_1436070C0_8*)sub_000000014360E930((Object_14360E930_1*)tFrame1.pLocal10, tFrame1.pLocal13, tFrame1.pLocal12, tFrame1.nLocal11, &nLocal15, 0);
        if (nLocal15)
        {
            memcpy(tFrame1.pLocal9->p00, (char*)tFrame1.pLocal14->p18 + tFrame1.pLocal9->n18, (unsigned long long)tFrame1.pLocal9->n10);
            tFrame1.pLocal9->n14 = tFrame1.pLocal9->n10;
        }
    }
    if (tLocal8.n50 > 0)
    {
        tFrame1.pLocal16 = (Object_1436070C0_9*)(&tLocal8.n40);
        tFrame1.pLocal17 = pArg1->p30;
        tFrame1.nLocal18 = tFrame1.pLocal16->n18 + tFrame1.pLocal16->n10;
        tFrame1.pLocal19 = tFrame1.pLocal16->p08;
        tFrame1.pLocal20 = ((Object_1436070C0_7*)sub_000000014360CF40(&(Object_1436070C0_1_Base2&)(*(Object_1436070C0_1*)&tFrame1.tLocal1)))->p18;
        bool nLocal22;
        tFrame1.pLocal21 = (Object_1436070C0_10*)sub_000000014360E930((Object_14360E930_1*)tFrame1.pLocal17, tFrame1.pLocal20, tFrame1.pLocal19, tFrame1.nLocal18, &nLocal22, 0);
        if (nLocal22)
        {
            memcpy(tFrame1.pLocal16->p00, (char*)tFrame1.pLocal21->p18 + tFrame1.pLocal16->n18, (unsigned long long)tFrame1.pLocal16->n10);
            tFrame1.pLocal16->n14 = tFrame1.pLocal16->n10;
        }
    }
    ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal6))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    if (tLocal8.n10 > 0 && !tLocal8.n14 && !sub_0000000143606A50((Object_143606A50*)pArg1, &((Object_1436070C0_7*)sub_000000014360CF40(pArg2))->n30, (Object_143606A50_2*)((Object_1436070C0_1*)&tFrame1.tLocal1), (Object_143606A50_3*)(&tLocal8)))
    {
        pArg7->n00 = 0;
        unsigned char nLocal23 = 0;
        sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
        sub_0000000143601FC0(pArg2);
        return *(bool*)&nLocal23;
    }
    tFrame1.nLocal24 = 0;
    if (tLocal8.n30 > 0 && tLocal8.n14 == tLocal8.n10)
    {
        if (!pArg1->n10 && (long long)tLocal8.p38 & (unsigned long long)pArg1->p30->n0C - 1)
        {
            sub_000000014360C370((Object_14360C370*)(&tLocal8.n88), (Object_14360C370_1*)((Object_1436070C0_1*)&tFrame1.tLocal1));
            tFrame1.nLocal25 = 0;
            while (tLocal8.n30 > tFrame1.nLocal25)
            {
                tLocal8.pB0 = &((char*)tLocal8.p38)[tFrame1.nLocal25];
                tLocal8.pB8 = &((char*)tLocal8.p28)[tFrame1.nLocal25];
                tLocal8.nC0 = pArg1->p30->n0C;
                tLocal8.nC4 = 0;
                tLocal8.nC8 = 0;
                tLocal8.pD0 = 0;
                tLocal8.nCC = 0;
                if (!sub_0000000143606A50((Object_143606A50*)pArg1, &((Object_1436070C0_7*)sub_000000014360CF40(pArg2))->n30, (Object_143606A50_2*)(&tLocal8.n88), (Object_143606A50_3*)(&tLocal8.pB0)))
                {
                    pArg7->n00 = 0;
                    unsigned char nLocal26 = 0;
                    sub_000000014360CC60(&tLocal8.n88);
                    sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
                    sub_0000000143601FC0(pArg2);
                    return *(bool*)&nLocal26;
                }
                tFrame1.nLocal25 += pArg1->p30->n0C;
                tFrame1.nLocal24 += pArg1->p30->n0C;
            }
            sub_000000014360CC60(&tLocal8.n88);
        }
        else
        {
            tFrame1.nLocal27 = sub_00000001437918A0((void**)(&((Object_1436070C0_7*)sub_000000014360CF40(pArg2))->n30), tLocal8.p38, tLocal8.n30, (unsigned long long)tLocal8.p28, &tFrame1.nLocal24);
            if (!sub_000000014033AD30(&tFrame1.nLocal27))
            {
                Object_1436070C0_12 tLocal28;
                sub_0000000143601920(&tLocal28, tFrame1.nLocal27);
                tFrame1.nLocal29 = tFrame1.nLocal27;
                tFrame1.pLocal30 = ((Object_1436070C0_7*)sub_000000014360CF40(pArg2))->p18;
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp", 0x6F6, "Failed to read archive %llu. Error (%u): %s", tFrame1.pLocal30, tFrame1.nLocal29, &tLocal28);
                pArg7->n00 = 0;
                unsigned char nLocal31 = 0;
                sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
                sub_0000000143601FC0(pArg2);
                return *(bool*)&nLocal31;
            }
        }
    }
    if (tLocal8.n50 > 0 && tFrame1.nLocal24 == tLocal8.n30 && !tLocal8.n54 && !sub_0000000143606A50((Object_143606A50*)pArg1, &((Object_1436070C0_7*)sub_000000014360CF40(pArg2))->n30, (Object_143606A50_2*)((Object_1436070C0_1*)&tFrame1.tLocal1), (Object_143606A50_3*)(&tLocal8.n40)))
    {
        pArg7->n00 = 0;
        unsigned char nLocal32 = 0;
        sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
        sub_0000000143601FC0(pArg2);
        return *(bool*)&nLocal32;
    }
    if (tLocal8.n14 < tLocal8.n10)
    {
        pArg7->n00 = tLocal8.n14;
    }
    else
    {
        if ((unsigned int)tFrame1.nLocal24 < tLocal8.n30)
        {
            pArg7->n00 = tLocal8.n14 + tFrame1.nLocal24;
        }
        else
        {
            pArg7->n00 = tLocal8.n14 + tFrame1.nLocal24 + tLocal8.n54;
        }
    }
    tFrame1.nLocal33 = 1;
    sub_000000014360CC60((Object_1436070C0_1*)&tFrame1.tLocal1);
    sub_0000000143601FC0(pArg2);
    return *(bool*)&tFrame1.nLocal33;
}
