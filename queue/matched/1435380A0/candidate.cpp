// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A28240;
struct Object_1435387E0;
struct Object_1435387E0_1;
struct Object_143538BB0;
struct Object_143538D10;
struct Object_143539490;
struct Object_1435397B0;
struct Object_143539810;
struct Object_14357DC70;
struct Object_1435380A0;
struct Object_1435380A0_1;
struct Object_1435380A0_2;
struct Object_1435380A0_3;
struct Object_1435380A0_4;
struct Object_1435380A0_5;
struct Object_1435380A0_6;
struct Object_1435380A0_7;
struct Object_1435380A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1435380A0_1
{
    Object_1435380A0_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1435380A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435380A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435380A0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
};
struct Object_1435380A0_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1435380A0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1435380A0_7
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435387E0(Object_1435387E0*, Object_1435387E0_1*, Object_143539490*);   // 0x00000001435387E0
bool sub_0000000143538960(Object_143538D10*, Object_143539490*);   // 0x0000000143538960
void* sub_0000000143538BB0(void*, void*, int, void*, Object_143538BB0*);   // 0x0000000143538BB0
// iblis: differs the result is used here
void sub_0000000143538FD0(void*, void*);   // 0x0000000143538FD0
void* sub_0000000143539040(void*, void*);   // 0x0000000143539040
void sub_0000000143539280(void*);   // 0x0000000143539280
void* sub_00000001435392F0(void*, void*);   // 0x00000001435392F0
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
int sub_0000000143539790(void*);   // 0x0000000143539790
void* sub_00000001435397B0(Object_1435397B0*);   // 0x00000001435397B0
// iblis: differs the caller takes 8 bytes
void sub_0000000143539810(void**, Object_143539810*);   // 0x0000000143539810
void sub_0000000143539850(Object_142A28240**, Object_142A28240*);   // 0x0000000143539850
void sub_000000014357DC70(Object_14357DC70*);   // 0x000000014357DC70

// 0x00000001435380A0
void* sub_00000001435380A0(Object_1435380A0* pArg1, void* pArg2, void* pArg3, void* hdr, Object_1435380A0_5* pArg5)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header_cache.cpp"
    D2_ASSERT_TEXT(hdr, "hdr");
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    Object_1435380A0_1 tLocal2;
    sub_00000001435387E0((Object_1435387E0*)(&pArg1->n20), (Object_1435387E0_1*)(&tLocal2), (Object_143539490*)pArg3);
    Object_1435380A0_3* pLocal3 = (Object_1435380A0_3*)(&tLocal2.p00->n10);
    if (!tLocal2.n08)
    {
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header_cache.cpp"
        D2_ASSERT_TEXT(sub_0000000143539330(&pLocal3->n00) && ((Object_1435380A0_4*)sub_0000000143539370(&pLocal3->n00))->p20, "entry->entryPtr && entry->entryPtr->hdr");
        if (hdr != ((Object_1435380A0_4*)sub_0000000143539370(&pLocal3->n00))->p20)
        {
            sub_000000014357DC70((Object_14357DC70*)hdr);
        }
        if (pArg5 && !sub_0000000143539330(&pArg5->n48))
        {
            sub_00000001435392F0(&pArg5->n48, &pLocal3->n00);
        }
        sub_0000000143539040(pArg2, &pLocal3->n00);
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return pArg2;
    }
    sub_0000000143539850((Object_142A28240**)(&pLocal3->n00), (Object_142A28240*)sub_0000000143538BB0(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header_cache.cpp", 60, &((Object_1435380A0_6*)tLocal2.p00)->n00, (Object_143538BB0*)(&hdr)));
    sub_0000000143539810((void**)(&pArg1->n10), (Object_143539810*)pLocal3);
    void* pLocal5;
    sub_0000000143539040(&pLocal5, &pLocal3->n00);
    if ((unsigned int)sub_0000000143539790(&pArg1->n20) > pArg1->n08)
    {
        auto pLocal6 = sub_00000001435397B0((Object_1435397B0*)(&pArg1->n10));
        sub_0000000143538960((Object_143538D10*)(&pArg1->n20), (Object_143539490*)(&((Object_1435380A0_4*)sub_0000000143539370(&((Object_1435380A0_7*)pLocal6)->n00))->n10));
    }
    if (pArg5 && !sub_0000000143539330(&pArg5->n48))
    {
        sub_00000001435392F0(&pArg5->n48, &pLocal5);
    }
    sub_0000000143538FD0(pArg2, &pLocal5);
    sub_0000000143539280(&pLocal5);
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return pArg2;
}
