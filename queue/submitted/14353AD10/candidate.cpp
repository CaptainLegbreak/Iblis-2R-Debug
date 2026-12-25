// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14353B990;
struct Object_143544230;
struct Object_143546800;
struct Object_143546800_2;
struct Object_143548CF0_1;
struct Object_14353AD10;
struct Object_14353AD10_1;
struct Object_14353AD10_2;
struct Object_14353AD10_3;
struct Object_14353AD10_4;
struct Object_14353AD10_5;
struct Object_14353AD10_6;
struct Object_14353AD10_7;
struct Object_14353AD10_8;
struct Object_14353AD10
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14353AD10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14353AD10_2
{
    char _unk0x00[0x21];
};
struct Object_14353AD10_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                  // 0x58
};
struct Object_14353AD10_4
{
    void* _unk0x00[2];
};
struct Object_14353AD10_5
{
    long long _unk0x00[2];
};
struct Object_14353AD10_6
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14353AD10_7
{
    void* _unk0x00[3];
};
struct Object_14353AD10_8
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143531080(void*);   // 0x0000000143531080
void* sub_0000000143533E00(void*, void*, void*);   // 0x0000000143533E00
void* sub_000000014353B990(Object_14353B990*, void*);   // 0x000000014353B990
int sub_000000014353F2F0(void*);   // 0x000000014353F2F0
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143544230(Object_143544230*, void*);   // 0x0000000143544230
void* sub_00000001435463C0(void*, void*);   // 0x00000001435463C0
void sub_0000000143546800(Object_143546800*, Object_143546800_2*);   // 0x0000000143546800
int sub_0000000143547150(void*);   // 0x0000000143547150
void* sub_0000000143548AF0(void*);   // 0x0000000143548AF0
void* sub_0000000143548B50(void*);   // 0x0000000143548B50
void* sub_0000000143548CF0(Object_143548CF0_1*);   // 0x0000000143548CF0
void* sub_0000000143548D50(void*);   // 0x0000000143548D50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014353AD10
bool sub_000000014353AD10(Object_14353AD10_3* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14353AD10* pLocal2 = (Object_14353AD10*)sub_0000000143548AF0(pLocal1);
    void* pLocal3 = sub_0000000143548CF0((Object_143548CF0_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14353AD10*)(&pLocal2->n30))
    {
        Object_14353AD10_1* pLocal4 = (Object_14353AD10_1*)pLocal2;
        unsigned long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000143547150(&pLocal4->n18);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0, "numEKeys > 0");
        if (nLocal5 > 255)
        {
            Object_14353AD10_2 tLocal6 = {};
            sub_0000000143533E00(&tLocal6, (void*)(unsigned long long)(unsigned int)sub_000000014353F2F0(&tLocal6), &pLocal4->n00);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp", 267, "too many E-Keys for C-Key '%s'", &tLocal6);
            }
            return false;
        }
        Object_14353AD10_4 tLocal7;
        sub_000000014353B990((Object_14353B990*)(&tLocal7), pArg1->p30);
        *(Object_14353AD10_5*)(&tLocal7) = *(Object_14353AD10_5*)pLocal4;
        void* pLocal8 = pLocal4->p10;
        void* pLocal9 = &pLocal4->n18;
        Object_14353AD10_6* pLocal10 = (Object_14353AD10_6*)sub_0000000143548B50(pLocal9);
        void* pLocal11 = sub_0000000143548D50(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_14353AD10_6*)(&pLocal10->n38))
        {
            Object_14353AD10_8* pLocal12 = (Object_14353AD10_8*)pLocal10;
            Object_14353AD10_7 tLocal13;
            sub_00000001435463C0(&tLocal13, &pLocal12->n00);
        }
        sub_0000000143544230((Object_143544230*)(&pArg1->n58), sub_000000014353FA90(&tLocal7));
        sub_0000000143531080(&tLocal7);
    }
    sub_0000000143546800((Object_143546800*)(&pArg1->n58), (Object_143546800_2*)pArg2);
    return true;
}
