#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct Iface_143554320 { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual int vf4(void*, void*, int, void*); };
struct Object_14354B090;
struct Object_14354DFE0;
struct Object_143554A30;
struct Object_143559850;
struct Temp;
struct Object_143554320;
struct Object_143554320_1;
struct Object_143554320_2;
struct Object_143554320_3;
struct Object_143554320_4;
struct Object_143554320_5;
struct Object_143554320_6;
struct Object_143554320_7;
struct Object_143554320_8;
struct Object_143554320_9;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_143554320
{
    char _unk0x00[0x10];
    Object_143554320_5* p10;            // 0x10
    char _unk0x18[0x38];
    E8 n50;                             // 0x50
    char _unk0x51[0x1B];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x13];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
    char _unk0xA0[0xC];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    int nB8;                            // 0xB8
    char _unk0xBC[0x14];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned int nE0;                   // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0xE3];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143554320_1
{
    long long _unk0x00[8];
};
struct Object_143554320_2
{
    void* _unk0x00[2];
};
struct Object_143554320_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143554320_4
{
    Object_143554320_3* p00;            // 0x00
};
struct Object_143554320_5
{
    char _unk0x00[0x338];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x6BF];
    Object_143554320_4* p9F8;           // 0x9F8
    void* pA00;                         // 0xA00
};
struct Object_143554320_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143554320_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143554320_8
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143554320_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Interface_143554320
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};

void* sub_0000000143537290();   // 0x0000000143537290
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void sub_000000014354B090(Object_14354B090*, void*, unsigned char, void*, int, void*, void*, void*, void*, unsigned char, unsigned char, int, void*, void*, Object_14354DFE0**, void*);   // 0x000000014354B090
// iblis: differs the caller passes 4 bytes
void sub_0000000143552830(void*);   // 0x0000000143552830
bool sub_0000000143554A30(Object_143554A30*, void*, unsigned int);   // 0x0000000143554A30
void sub_0000000143555320(void**, unsigned char);   // 0x0000000143555320
void* sub_0000000143559850(Object_143559850*, void*);   // 0x0000000143559850
void* sub_0000000143559B20(void*, void*, void*, int);   // 0x0000000143559B20
void sub_000000014355BA80(void*, void*);   // 0x000000014355BA80
void* sub_000000014355BFA0(void*, void*);   // 0x000000014355BFA0
void sub_000000014355C670(void*);   // 0x000000014355C670
int sub_000000014355EC40(int);   // 0x000000014355EC40
void sub_000000014355EC70(void*, int);   // 0x000000014355EC70
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
void* sub_000000014355F8E0(void*);   // 0x000000014355F8E0
void* sub_000000014355F940(void*);   // 0x000000014355F940

// 0x0000000143554320
bool sub_0000000143554320(Object_143554320* pArg1)
{
#line 847 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == (E8)6, "m_stage == tactAsyncFileReadStage::StartResidentBlockReads");
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_0000000143539330(&pArg1->nD8), "m_eHeader");
#line 849 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F2B0(&pArg1->n1C8) && sub_000000014355F2F0(&pArg1->n1E0), "m_contextPtrs.IsEmpty() && m_missingSpans.IsEmpty()");
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nE0 > 0, "m_eHeaderSize > 0");
    int nLocal1 = 8;
    Object_143554320_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = 0;
    Object_143554320_2 tLocal5;
    void* pLocal6;
    sub_000000014355BA80(&tLocal5, sub_000000014355BFA0(&pLocal6, &pLocal4));
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = ((Iface_143554320*)pArg1->p10->p9F8)->vf4(&pArg1->n6C, pLocal2, 8, &pArg1->nE4);
    if (nLocal8 > 8)
    {
        pLocal4 = sub_0000000143559B20(sub_0000000143537290(), &((Object_143554320_6*)((unsigned long long)nLocal8))->n00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 862);
        pLocal2 = pLocal4;
        nLocal7 = ((Iface_143554320*)pArg1->p10->p9F8)->vf4(&pArg1->n6C, pLocal2, nLocal8, &pArg1->nE4);
    }
    else
    {
        nLocal7 = nLocal8;
    }
    if (!nLocal7)
    {
        sub_0000000143559850((Object_143559850*)(&pArg1->n1E0), &pArg1->nE4);
        pArg1->n50 = (E8)9;
        ((Interface_143554320*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        unsigned char nLocal9 = 0;
        sub_000000014355C670(&tLocal5);
        return *(bool*)&nLocal9;
    }
    if (!sub_0000000143554A30((Object_143554A30*)pArg1, pLocal2, nLocal7))
    {
        unsigned char nLocal10 = 1;
        sub_000000014355C670(&tLocal5);
        return *(bool*)&nLocal10;
    }
    if (sub_000000014355F2B0(&pArg1->n1C8))
    {
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(!sub_000000014355F2F0(&pArg1->n1E0), "!m_missingSpans.IsEmpty()");
        pArg1->n50 = (E8)9;
        ((Interface_143554320*)pArg1->p10->pA00)->vf2((void*)sub_0000000143552830, pArg1);
        unsigned char nLocal11 = 0;
        sub_000000014355C670(&tLocal5);
        return *(bool*)&nLocal11;
    }
    int nLocal12 = pArg1->nB0;
    if (pArg1->pD0 != pArg1->p98)
    {
        sub_000000014355EC70(&nLocal12, sub_000000014355EC40(1));
    }
    pArg1->n50 = (E8)7;
    void* pLocal13 = &pArg1->n1C8;
    Object_143554320_7* pLocal14 = (Object_143554320_7*)sub_000000014355F8E0(pLocal13);
    void* pLocal15 = sub_000000014355F940(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_143554320_7*)(&pLocal14->n08))
    {
        Object_143554320_9* pLocal16 = (Object_143554320_9*)pLocal14->p00;
        sub_000000014354B090((Object_14354B090*)(&pArg1->p10->n338), &pArg1->n6C, pArg1->n88, pArg1->p80, pArg1->nB8, ((Object_143554320_8*)sub_0000000143539370(&pArg1->nD8))->p20, &pLocal16->n08, &pLocal16->n10, pLocal16->p18, 1, pArg1->nAC, nLocal12, (void*)sub_0000000143555320, pLocal16, (Object_14354DFE0**)(&pLocal16->n20), 0);
    }
    unsigned char nLocal17 = 0;
    sub_000000014355C670(&tLocal5);
    return *(bool*)&nLocal17;
}
