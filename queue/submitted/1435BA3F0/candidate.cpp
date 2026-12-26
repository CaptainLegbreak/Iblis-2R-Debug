// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143575550_1;
struct Object_1435BA7D0;
struct Object_1435BA7D0_1;
struct Object_1435C7DB0;
struct Object_1435C8860;
struct Object_1435C8A00;
struct Object_1435BA3F0;
struct Object_1435BA3F0_1;
struct Object_1435BA3F0_2;
struct Object_1435BA3F0_3;
struct Object_1435BA3F0_4;
struct Object_1435BA3F0_5;
struct Object_1435BA3F0_6;
struct Object_1435BA3F0_7;
struct Object_1435BA3F0_8;
struct Object_1435BA3F0_9;
struct Object_1435BA3F0_10;
struct Object_1435BA3F0_11;
struct Object_1435BA3F0
{
    char _unk0x00[0x10];
    Object_1435BA3F0_8* p10;            // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned long long n88;             // 0x88
    char _unk0x90[0x88];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x57];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x17];
    unsigned int n1B8;                  // 0x1B8
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1435BA3F0_1
{
    void* _unk0x00[4];
};
struct Object_1435BA3F0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1435BA3F0_3
{
    long long _unk0x00[2];
};
struct Object_1435BA3F0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
};
struct Object_1435BA3F0_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1435BA3F0_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1435BA3F0_7
{
    long long _unk0x00[5];
};
struct Object_1435BA3F0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435BA3F0_9
{
    void* _unk0x00[2];
};
struct Object_1435BA3F0_10
{
    void* p00;                          // 0x00
};
struct Object_1435BA3F0_11
{
    char _unk0x00[0x18];
    void* volatile p18;                          // 0x18
};

struct Object_1435C4900
{
    void* sub_00000001435C4900(unsigned int);   // 0x00000001435C4900
    void* _unk0x00[1];
};
extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
void* sub_000000014352EEA0(void*, void*, void*, void*);   // 0x000000014352EEA0
void sub_0000000143530F90(void*);   // 0x0000000143530F90
void* sub_00000001435317B0(void*);   // 0x00000001435317B0
void* tactResultString(unsigned char);   // 0x0000000143533950
void* GetAllocator();   // 0x0000000143537290
void sub_0000000143575550(void*, Object_143575550_1*, void*);   // 0x0000000143575550
void sub_00000001435BA7D0(Object_1435BA7D0_1*, Object_1435BA7D0*, void*);   // 0x00000001435BA7D0
void sub_00000001435BD000(void*, void*);   // 0x00000001435BD000
void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0
void* sub_00000001435C3530(void*, void*);   // 0x00000001435C3530
void sub_00000001435C4030(void*);   // 0x00000001435C4030
void* sub_00000001435C4970(void*, unsigned int);   // 0x00000001435C4970
void* sub_00000001435C4D10(void*, int);   // 0x00000001435C4D10
void* sub_00000001435C7680(void*);   // 0x00000001435C7680
void sub_00000001435C7820(void*);   // 0x00000001435C7820
void sub_00000001435C7960(void*);   // 0x00000001435C7960
bool sub_00000001435C7BD0(void*);   // 0x00000001435C7BD0
void sub_00000001435C7DB0(Object_1435C7DB0*);   // 0x00000001435C7DB0
void sub_00000001435C8860(Object_1435C8860*, unsigned int, unsigned char);   // 0x00000001435C8860
void sub_00000001435C8A00(Object_1435C8A00*, unsigned int);   // 0x00000001435C8A00
void sub_00000001435C8D70(void*);   // 0x00000001435C8D70
int sub_00000001435C8F00(void*);   // 0x00000001435C8F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435BA3F0
bool sub_00000001435BA3F0(Object_1435BA3F0* pArg1)
{
    if (sub_00000001435C7BD0(&pArg1->n188))
    {
        pArg1->n48 = 10;
        sub_00000001435C7820(&pArg1->n130);
        sub_00000001435C8D70(&pArg1->n118);
        if (pArg1->n1BC)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 0x56E, "One or more download retry attempts failed. Error(%u): %s", 1, tactResultString(1));
            }
            return true;
        }
        return false;
    }
    Object_1435BA3F0_1 tLocal1;
    sub_00000001435C3530(&tLocal1, GetAllocator());
    unsigned int nLocal2 = 0;
    while (!sub_00000001435C7BD0(&pArg1->n188))
    {
        Object_1435BA3F0_2* pLocal3 = (Object_1435BA3F0_2*)sub_00000001435C7680(&pArg1->n188);
        nLocal2 += pLocal3->n10;
        if ((unsigned long long)nLocal2 > pArg1->n88)
        {
            break;
        }
        sub_00000001435BD000(&tLocal1, sub_00000001435C1EA0(pLocal3));
        sub_00000001435C7DB0((Object_1435C7DB0*)(&pArg1->n188));
    }
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(!sub_00000001435C7BD0(&tLocal1), "!batchTargets.IsEmpty()");
    unsigned int nLocal4 = sub_00000001435C8F00(&tLocal1);
    sub_00000001435C8860((Object_1435C8860*)(&pArg1->n130), nLocal4, g_000000014822ADDA);
    pArg1->n1B8 = nLocal4;
    pArg1->n48 = 9;
    sub_00000001435C7960(&pArg1->n1A0);
    sub_00000001435C8A00((Object_1435C8A00*)(&pArg1->n1A0), nLocal4);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        Object_1435BA3F0_5* pLocal6 = (Object_1435BA3F0_5*)sub_00000001435C4970(&tLocal1, nLocal5);
        Object_1435BA3F0_4 tLocal7;
        *(Object_1435BA3F0_3*)(&tLocal7.n14) = *(Object_1435BA3F0_3*)pLocal6;
        tLocal7.n30 = pArg1->n68;
        tLocal7.n24 = pLocal6->n10;
        tLocal7.p28 = pLocal6->p18;
        Object_1435BA3F0_6* pLocal8 = (Object_1435BA3F0_6*)((Object_1435C4900*)(&pArg1->n130))->sub_00000001435C4900(nLocal5);
        pLocal8->p00 = pArg1;
        *(Object_1435BA3F0_7*)(&pLocal8->n08) = *(Object_1435BA3F0_7*)pLocal6;
        Object_1435BA3F0_9 tLocal9;
        sub_000000014352EEA0(&pArg1->p10->n08, &tLocal9, (void*)sub_00000001435BA7D0, pLocal8);
        ((Object_1435BA3F0_10*)sub_00000001435C4D10(&pArg1->n1A0, nLocal5))->p00 = ((Object_1435BA3F0_11*)sub_00000001435317B0(&tLocal9))->p18;
        sub_0000000143575550(sub_00000001435317B0(&tLocal9), (Object_143575550_1*)(&tLocal7), 0);
        sub_0000000143530F90(&tLocal9);
    }
    unsigned char nLocal10 = 0;
    sub_00000001435C4030(&tLocal1);
    return *(bool*)&nLocal10;
}
