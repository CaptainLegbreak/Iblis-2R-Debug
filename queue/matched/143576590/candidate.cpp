// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14357E060;
struct Object_14357E060_1;
struct Object_143594D80;
struct Object_143576590;
struct Object_143576590_1;
struct Object_143576590_2;
struct Object_143576590_3;
struct Object_143576590_4;
struct Object_143576590_5;
struct Object_143576590_6;
struct Object_143576590_7;
struct Object_143576590_8;
struct Object_143576590_9;
struct Object_143576590_10;
struct Object_143576590
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143576590_1
{
    char _unk0x00[0x10];
    Object_143576590_7* p10;            // 0x10
    char _unk0x18[0x4C];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x2B];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
};
struct Object_143576590_2
{
    long long _unk0x00[8];
};
struct Object_143576590_3
{
    void* _unk0x00[2];
};
struct Object_143576590_4
{
    void* _unk0x00[2];
};
struct Object_143576590_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual unsigned int vf5(void*, void*, unsigned int, void*);
};
struct Object_143576590_7
{
    char _unk0x00[0x9F8];
    Object_143576590_6* p9F8;           // 0x9F8
};
struct Object_143576590_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143576590_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143576590_10
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};

void* sub_0000000143537290();   // 0x0000000143537290
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_0000000143559B20(void*, void*, void*, int);   // 0x0000000143559B20
void sub_0000000143578EE0(void*, void*);   // 0x0000000143578EE0
void sub_0000000143579050(void*, void*, unsigned char);   // 0x0000000143579050
void* sub_00000001435790B0(void*, void*);   // 0x00000001435790B0
void sub_00000001435792F0(void*);   // 0x00000001435792F0
bool sub_000000014357E060(Object_14357E060_1*, Object_14357E060*);   // 0x000000014357E060
void sub_0000000143594D80(Object_143594D80*, void*, unsigned int);   // 0x0000000143594D80

// 0x0000000143576590
void sub_0000000143576590(Object_143576590_1* pArg1, void* pArg2)
{
    void* hdr = sub_0000000143539330(&pArg1->n90) ? ((Object_143576590*)sub_0000000143539370(&pArg1->n90))->p20 : pArg1->p98;
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(hdr, "hdr");
    int nLocal2 = 8;
    Object_143576590_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = 0;
    Object_143576590_4 tLocal7;
    Object_143576590_3 tLocal6;
    sub_0000000143578EE0(&tLocal6, sub_00000001435790B0(&tLocal7, &pLocal5));
    unsigned int nLocal8 = pArg1->p10->p9F8->vf5(&pArg1->n64, pLocal3, 8, &pArg1->nA0);
    if (nLocal8 > 8)
    {
        pLocal5 = sub_0000000143559B20(sub_0000000143537290(), &((Object_143576590_8*)((unsigned long long)nLocal8))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp", 298);
        pLocal3 = pLocal5;
        pArg1->p10->p9F8->vf5(&pArg1->n64, pLocal3, nLocal8, &pArg1->nA0);
    }
    if (!nLocal8)
    {
        sub_00000001435792F0(&tLocal6);
        return;
    }
    Object_143576590_9 tLocal9 = {};
    sub_0000000143579050(pLocal3, (void**)pLocal3 + nLocal8, tLocal9.n00);
    unsigned int nLocal10 = 0;
    unsigned int nLocal11 = 0;
    unsigned int nLocal12 = 0;
    for (; nLocal12 < nLocal8; ++nLocal12)
    {
        Object_143576590_10* pLocal13 = (Object_143576590_10*)((void**)pLocal3 + nLocal12);
        sub_000000014357E060((Object_14357E060_1*)hdr, (Object_14357E060*)pLocal13);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT(pLocal13->n00 >= nLocal10, "span.offset >= lastSpanOffset");
        nLocal10 = pLocal13->n00;
#line 326 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
        D2_ASSERT_TEXT((unsigned long long)pLocal13->n00 + (unsigned long long)pLocal13->n04 <= 0xFFFFFFFFLL, "uint64(span.offset) + span.size <= uint32(-1)");
        if (pLocal13->n00 < nLocal11)
        {
            if (pLocal13->n04 < nLocal11 - pLocal13->n00)
            {
                continue;
            }
            pLocal13->n04 -= nLocal11 - pLocal13->n00;
            pLocal13->n00 = nLocal11;
        }
        sub_0000000143594D80((Object_143594D80*)pArg2, (void*)(unsigned long long)pLocal13->n00, pLocal13->n04);
        nLocal11 = pLocal13->n00 + pLocal13->n04;
    }
    sub_00000001435792F0(&tLocal6);
}
