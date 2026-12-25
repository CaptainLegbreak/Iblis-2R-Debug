// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143561CE0;
struct Object_143563100;
struct Object_143596290;
struct Object_1435C4E60;
struct Object_1435C8BD0;
struct Object_1435C8CA0;
struct Object_1435BA930;
struct Object_1435BA930_1;
struct Object_1435BA930_2;
struct Object_1435BA930_3;
struct Object_1435BA930
{
    char _unk0x00[0x10];
    Object_1435BA930_3* p10;            // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x10F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    int n180;                           // 0x180
};
struct Object_1435BA930_1
{
    void* p00;                          // 0x00
};
struct Object_1435BA930_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1435BA930_3
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
};

extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
void* sub_000000014355F1D0(void*);   // 0x000000014355F1D0
int sub_000000014355F4E0(void*);   // 0x000000014355F4E0
void sub_0000000143561CE0(Object_143561CE0*, Object_143563100*);   // 0x0000000143561CE0
void Init_143596290(Object_143596290*, void*, unsigned char, void*, int, void*);   // 0x0000000143596290
void* sub_00000001435C4CA0(void*, int);   // 0x00000001435C4CA0
void* sub_00000001435C4E60(Object_1435C4E60*, unsigned int);   // 0x00000001435C4E60
void* sub_00000001435C4F40(void*, unsigned int);   // 0x00000001435C4F40
void sub_00000001435C7A20(void*);   // 0x00000001435C7A20
void sub_00000001435C8BD0(Object_1435C8BD0*, unsigned int, unsigned char);   // 0x00000001435C8BD0
void sub_00000001435C8CA0(Object_1435C8CA0*, unsigned int, unsigned char);   // 0x00000001435C8CA0

// 0x00000001435BA930
void sub_00000001435BA930(Object_1435BA930* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
#line 1482 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(!pArg1->n180, "m_activeDownloads == 0");
    void* pLocal1 = sub_000000014355F1D0(pArg3);
    sub_00000001435C7A20(&pArg1->n150);
    sub_00000001435C8BD0((Object_1435C8BD0*)(&pArg1->n150), sub_000000014355F4E0(pLocal1), g_000000014822ADDA);
    sub_00000001435C8CA0((Object_1435C8CA0*)(&pArg1->n168), sub_000000014355F4E0(pLocal1), g_000000014822ADDA);
    pArg1->n180 = sub_000000014355F4E0(pLocal1);
    unsigned char nLocal2 = nArg4 ? (unsigned char)2 : (unsigned char)0;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)sub_000000014355F4E0(pLocal1); ++nLocal3)
    {
        Object_1435BA930_2* pLocal4 = (Object_1435BA930_2*)sub_00000001435C4CA0(pLocal1, nLocal3);
        ((Object_1435BA930_1*)sub_00000001435C4F40(&pArg1->n168, nLocal3))->p00 = 0;
        void* pLocal5 = sub_00000001435C4E60((Object_1435C4E60*)(&pArg1->n150), nLocal3);
        Init_143596290((Object_143596290*)pLocal5, pArg2, nLocal2, pArg1 ? &pArg1->n40 : 0, pLocal4->n08, pLocal4->p00);
        sub_0000000143561CE0((Object_143561CE0*)(&pArg1->p10->n450), (Object_143563100*)pLocal5);
    }
}
