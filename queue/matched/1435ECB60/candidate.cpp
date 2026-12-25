// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435EE810;
struct Object_1435EEE10;
struct Object_1435EEEF0;
struct Object_1435EEEF0_1;
struct Object_1435ECB60;
struct Object_1435ECB60_1;
struct Object_1435ECB60_2;
struct Object_1435ECB60_3;
struct Object_1435ECB60_4;
struct Object_1435ECB60_5;
struct Object_1435ECB60
{
    int n00;                            // 0x00
};
struct Object_1435ECB60_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
};
struct Object_1435ECB60_2
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    Object_1435ECB60_5* p20;            // 0x20
    void* _unk0x28[1];
    int n30;                            // 0x30
    int _unk0x34;
};
struct Object_1435ECB60_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1435ECB60_4
{
    void* _unk0x00[3];
};
struct Object_1435ECB60_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_1435ECB60
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
unsigned short sub_0000000143548FC0(unsigned char*);   // 0x0000000143548FC0
void* sub_00000001435EE410(void*);   // 0x00000001435EE410
void* sub_00000001435EE420(void*);   // 0x00000001435EE420
void sub_00000001435EE750(void*, void*);   // 0x00000001435EE750
void* sub_00000001435EE810(Object_1435EE810*);   // 0x00000001435EE810
void sub_00000001435EE860(void*);   // 0x00000001435EE860
void sub_00000001435EEE10(Object_1435EEE10*);   // 0x00000001435EEE10
void* sub_00000001435EEEF0(Object_1435EEEF0*, Object_1435EEEF0_1*, void*);   // 0x00000001435EEEF0
void sub_00000001435EF060(void*, void*);   // 0x00000001435EF060
extern "C" unsigned long long strlen(const char*);

// 0x00000001435ECB60
unsigned char sub_00000001435ECB60(Object_1435ECB60_1* pArg1, Object_1435ECB60_3* pArg2, unsigned int nArg3, unsigned int nArg4, Object_1435ECB60* pArg5)
{
    pArg5->n00 = 0;
    void* pLocal1 = pArg2;
    pArg1->n08 = nArg4;
    pArg1->n0C = (nArg4 + 7) / 8;
    sub_00000001435EEE10((Object_1435EEE10*)(&pArg1->n10));
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        Object_1435ECB60_2 tLocal3;
        sub_00000001435EE810((Object_1435EE810*)(&tLocal3));
        tLocal3.p08 = pArg2;
        tLocal3.n10 = (int)strlen((const char*)tLocal3.p08);
        pArg2 = (Object_1435ECB60_3*)(&((char*)pArg2)[(unsigned int)(tLocal3.n10 + 1)]);
        unsigned short nLocal4 = sub_0000000143548FC0((unsigned char*)pArg2);
        if (!nLocal4 || nLocal4 == 0xFFFF)
        {
            return 8;
        }
        pArg2 = (Object_1435ECB60_3*)(&pArg2->n02);
        tLocal3.p18 = pArg2;
        tLocal3.n00 = nLocal2;
        tLocal3.n30 = nLocal4;
        Object_1435ECB60_4 tLocal5;
        sub_00000001435EE750(&tLocal5, pArg1->p00);
        sub_00000001435EEEF0((Object_1435EEEF0*)(&pArg1->n10), (Object_1435EEEF0_1*)(&tLocal3.p20), sub_00000001435EE410(&tLocal3.n30));
        void* pLocal6 = &tLocal3.p20->n08;
        sub_00000001435EF060(pLocal6, sub_00000001435EE420(&tLocal3));
        pArg2 = (Object_1435ECB60_3*)(&((char*)pArg2)[pArg1->n0C]);
        sub_00000001435EE860(&tLocal3.n30);
    }
    if (pArg1->p40)
    {
        ((Interface_1435ECB60*)pArg1->p00)->vf4(pArg1->p40);
        pArg1->p40 = 0;
    }
    if (pArg1->n08 > 0)
    {
        pArg1->p40 = ((Interface_1435ECB60*)pArg1->p00)->vf1((unsigned long long)pArg1->n0C, 16);
        sub_00000001403361E0(pArg1->p40, (void*)(unsigned long long)pArg1->n0C);
    }
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT_TEXT(pArg2 >= pLocal1, "tableData >= tableStart");
    pArg5->n00 = (int)(long long)((char*)pArg2 - (char*)pLocal1);
    return 0;
}
