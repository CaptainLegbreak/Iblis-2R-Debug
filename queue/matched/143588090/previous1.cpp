// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143532F20;
struct Object_143532F20_1;
struct Object_143544910;
struct Object_143588950;
struct Object_143589E50;
struct Object_14358F560_1;
struct Object_1435CF170;
struct Object_143588090;
struct Object_143588090_1;
struct Object_143588090_2;
struct Object_143588090_3;
struct Object_143588090_4;
struct Object_143588090_5;
struct Object_143588090_6;
struct Object_143588090_7;
struct Object_143588090_8;
struct Object_143588090_9;
struct Object_143588090_10;
struct Object_143588090
{
    Object_143588090_3* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x17];
    unsigned char n160;                 // 0x160
};
struct Object_143588090_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_143588090_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143588090_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143588090_4
{
    void* _unk0x00[2];
};
struct Object_143588090_5
{
    void* p00;                          // 0x00
};
struct Object_143588090_6
{
    long long _unk0x00[1];
};
struct Object_143588090_7
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_143588090_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143588090_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143588090_10
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
int sub_0000000140547540(void*, int);   // 0x0000000140547540
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void* sub_0000000143544910(Object_143544910*);   // 0x0000000143544910
void sub_0000000143588950(void**, Object_143588950*, void*);   // 0x0000000143588950
void* sub_0000000143589E50(Object_143589E50*);   // 0x0000000143589E50
void sub_000000014358A710(void*, void*, void*, void*);   // 0x000000014358A710
void sub_000000014358C540(void*);   // 0x000000014358C540
void* sub_000000014358CA10(void*);   // 0x000000014358CA10
void sub_000000014358D720(void*);   // 0x000000014358D720
void sub_000000014358DF00(void*, int);   // 0x000000014358DF00
int sub_000000014358DFD0(void*);   // 0x000000014358DFD0
void* sub_000000014358F510(void*);   // 0x000000014358F510
void* sub_000000014358F560(Object_14358F560_1*);   // 0x000000014358F560
void sub_00000001435CF170(Object_1435CF170*, void*, void*, void*, unsigned char, void*, void*);   // 0x00000001435CF170

// 0x0000000143588090
void sub_0000000143588090(Object_143588090* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n160);
#line 535 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(!sub_0000000142B359B0(&pArg1->n140, 5), "bcAtomicLoad(m_dnsUpdatesInFlight) == 0");
    sub_000000014358D720(&pArg1->n148);
    sub_000000014358DF00(&pArg1->n148, sub_000000014358DFD0(&pArg1->n48));
    void* pLocal2 = &pArg1->n48;
    Object_143588090_1* pLocal3 = (Object_143588090_1*)sub_000000014358F510(pLocal2);
    void* pLocal4 = sub_000000014358F560((Object_14358F560_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_143588090_1*)(&pLocal3->nA8))
    {
        void* pLocal5 = pLocal3;
        Object_143588090_7* pLocal6 = (Object_143588090_7*)pLocal5;
        sub_0000000140547540(&pArg1->n140, 5);
        Object_143588090_2* pLocal7 = (Object_143588090_2*)sub_0000000143589E50((Object_143589E50*)(&pArg1->n148));
        pLocal7->p00 = pArg1;
        pLocal7->p08 = pLocal6;
        Object_143588090_4 tLocal8;
        sub_000000014358A710(&pArg1->p00->n08, &tLocal8, (void*)sub_0000000143588950, pLocal7);
        void* pLocal9;
        *(Object_143588090_6*)&pLocal7->p10 = *(Object_143588090_6*)&((Object_143588090_5*)sub_0000000143532F20((Object_143532F20_1*)sub_000000014358CA10(&tLocal8), (Object_143532F20*)(&pLocal9)))->p00;
        sub_00000001435CF170((Object_1435CF170*)sub_000000014358CA10(&tLocal8), &((Object_143588090_8*)(&pLocal7->n18))->n00, &((Object_143588090_9*)sub_0000000143544910((Object_143544910*)pLocal6))->n00, &((Object_143588090_10*)sub_0000000143544910((Object_143544910*)(&pLocal6->n60)))->n00, 1, pArg1->p10, pArg1->p18);
        sub_000000014358C540(&tLocal8);
    }
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
