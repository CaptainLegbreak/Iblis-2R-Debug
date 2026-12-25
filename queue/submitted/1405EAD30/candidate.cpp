// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14052C470_3;
struct Object_14052C7D0_3;
struct Object_1405EAD30;
struct Object_1405EAD30_1;
struct Object_1405EAD30_2;
struct Object_1405EAD30_3;
struct Object_1405EAD30
{
    float f00;                          // 0x00
};
struct Object_1405EAD30_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1405EAD30_2
{
    int n00;                            // 0x00
};
struct Object_1405EAD30_3
{
    int n00;                            // 0x00
};

struct D2Array_1405EE1C0
{
    int& operator[](unsigned long long);   // 0x00000001405EE1C0
    void* _unk0x00[1];
};
void sub_00000001403FC450(void*);   // 0x00000001403FC450
bool sub_000000014052C470(void*, void*, Object_14052C470_3*, int);   // 0x000000014052C470
bool sub_000000014052C7D0(void*, void*, Object_14052C7D0_3*, int);   // 0x000000014052C7D0
float sub_0000000140535100(float);   // 0x0000000140535100
bool sub_00000001405ED360(D2AssertSite*, const char*, const void*);   // 0x00000001405ED360
// iblis: differs the variables are handed on by their address
bool sub_00000001405ED4C0(D2AssertSite*, const char*, const void*);   // 0x00000001405ED4C0
// iblis: differs the variables are handed on by their address
bool sub_00000001405ED620(D2AssertSite*, const char*, const void*);   // 0x00000001405ED620
// iblis: differs the variables are handed on by their address
void* sub_00000001405EE420(void*, void*);   // 0x00000001405EE420
void* sub_00000001405EE4E0(void*, void*);   // 0x00000001405EE4E0
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0

// 0x00000001405EAD30
void sub_00000001405EAD30(void* pArg1, Object_1405EAD30_1* pArg2, int nArg3)
{
    float fLocal1 = 0.0f;
    sub_000000014052C7D0(pArg1, (void*)"targetAcquisitionRange", (Object_14052C7D0_3*)(&fLocal1), 1);
    float fLocal2 = sub_00000001405EF1F0(sub_0000000140535100(fLocal1 / 2.0f));
    void* pLocal3 = pArg2;
    ((Object_1405EAD30*)&((D2Array_1405EE1C0*)pLocal3)->operator[]((long long)nArg3))->f00 = fLocal2;
    int nLocal4 = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionRangeCalc", (Object_14052C470_3*)(&nLocal4), 1);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_VALUE_WITH(nLocal4 >= 0 && nLocal4 < 3, "(calcLoader >= TARGET_ACQUISITION_CALC_NORMAL && calcLoader < TARGET_ACQUISITION_CALC_COUNT)", "\"Invalid calc setting for target acquisition range for target type %i. Ignoring the data during load.\"", sub_00000001405ED360, "Invalid calc setting for target acquisition range for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal5 = nLocal4;
        void* pLocal6 = &pArg2->n30;
        ((Object_1405EAD30_2*)sub_00000001405EE420(pLocal6, (void*)(long long)nArg3))->n00 = nLocal5;
    }
    void* pLocal7 = &pArg2->n60;
    void* pLocal8 = &((D2Array_1405EE1C0*)pLocal7)->operator[]((long long)nArg3);
    void* pLocal9 = pArg1;
    sub_000000014052C7D0(pLocal9, (void*)"targetAcquisitionDistance", (Object_14052C7D0_3*)pLocal8, 1);
    nLocal4 = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionDistanceCalc", (Object_14052C470_3*)(&nLocal4), 1);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_VALUE_WITH(nLocal4 >= 0 && nLocal4 < 3, "(calcLoader >= TARGET_ACQUISITION_CALC_NORMAL && calcLoader < TARGET_ACQUISITION_CALC_COUNT)", "\"Invalid calc setting for target acquisition distance for target type %i. Ignoring the data during load.\"", sub_00000001405ED4C0, "Invalid calc setting for target acquisition distance for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal10 = nLocal4;
        void* pLocal11 = &pArg2->n90;
        ((Object_1405EAD30_2*)sub_00000001405EE420(pLocal11, (void*)(long long)nArg3))->n00 = nLocal10;
    }
    void* pLocal12 = &pArg2->nC0;
    void* pLocal13 = &((D2Array_1405EE1C0*)pLocal12)->operator[]((long long)nArg3);
    void* pLocal14 = pArg1;
    sub_000000014052C7D0(pLocal14, (void*)"targetAcquisitionWeightScale", (Object_14052C7D0_3*)pLocal13, 1);
    nLocal4 = 0;
    sub_000000014052C470(pArg1, (void*)"targetAcquisitionWeightScaleCalc", (Object_14052C470_3*)(&nLocal4), 1);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
    if (BC_VERIFY_VALUE_WITH(nLocal4 >= 0 && nLocal4 < 2, "(calcLoader >= TARGET_ACQUISITION_WEIGHTED_CALC_BLENDED && calcLoader < TARGET_ACQUISITION_WEIGHTED_CALC_COUNT)", "\"Invalid calc setting for target acquisition weight scale for target type %i. Ignoring the data during load.\"", sub_00000001405ED620, "Invalid calc setting for target acquisition weight scale for target type %i. Ignoring the data during load.", &nArg3))
    {
        int nLocal15 = nLocal4;
        void* pLocal16 = &pArg2->nF0;
        ((Object_1405EAD30_3*)sub_00000001405EE4E0(pLocal16, (void*)(long long)nArg3))->n00 = nLocal15;
    }
    sub_00000001403FC450(pArg1);
}
