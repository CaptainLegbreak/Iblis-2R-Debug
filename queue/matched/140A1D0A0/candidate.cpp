// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[4];
    char n04;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140A17310;
struct Object_140A1F2F0;
struct Object_140A25170_1;
struct Object_140A1D0A0;
struct Object_140A1D0A0_1;
struct Object_140A1D0A0_2;
struct Object_140A1D0A0_3;
struct Object_140A1D0A0_4;
struct Object_140A1D0A0_5;
struct Object_140A1D0A0_6;
struct Object_140A1D0A0_7;
struct Object_140A1D0A0_8;
struct Object_140A1D0A0_8;
struct Object_140A1D0A0_10;
struct Object_140A1D0A0_11;
struct Object_140A1D0A0
{
    long long _unk0x00[5];
};
struct Object_140A1D0A0_1
{
    int _unk0x00[33];
};
struct Object_140A1D0A0_2
{
    long long _unk0x00[18];
};
struct Object_140A1D0A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140A1D0A0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140A1D0A0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1D0A0_6
{
    Object_140A1D0A0_6() = default; Object_140A1D0A0_6(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140A1D0A0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140A1D0A0_8
{
    long long _unk0x00[6];
};
struct Object_140A1D0A0_10
{
    long long _unk0x00[3];
};
struct Object_140A1D0A0_11
{
    void* _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
bool sub_0000000140A11470(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140A11470
// iblis: differs the variables are handed on by their address
void sub_0000000140A12460(void*, void*, Object_140A1D0A0_10);   // 0x0000000140A12460
// iblis: differs a struct is passed by value
void* sub_0000000140A17310(Object_140A17310*, void*, void*);   // 0x0000000140A17310
void sub_0000000140A18080(void*, void*);   // 0x0000000140A18080
void* sub_0000000140A184C0(void*, void*, void*, void*);   // 0x0000000140A184C0
void* sub_0000000140A185D0(void*, void*);   // 0x0000000140A185D0
void sub_0000000140A18840(void*, void*);   // 0x0000000140A18840
void sub_0000000140A1DE00(void*, void*, ...);   // 0x0000000140A1DE00
void sub_0000000140A1F2F0(void**, void*, Object_140A1F2F0*);   // 0x0000000140A1F2F0
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70
void* sub_0000000140A1FFF0(void*, void*, void*);   // 0x0000000140A1FFF0
void* sub_0000000140A245F0(void*);   // 0x0000000140A245F0
void* sub_0000000140A24BA0(void*);   // 0x0000000140A24BA0
void sub_0000000140A25170(Object_140A25170_1*, void*);   // 0x0000000140A25170

// 0x0000000140A1D0A0
unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4* pArg1, Object_140A1D0A0_3* pArg2, void* pArg3)
{
    Object_140A1D0A0 tLocal1;
    sub_0000000140A1FFF0(&tLocal1, pArg3, (void*)"id");
    Object_140A1D0A0_2 tLocal2;
    *(Object_140A1D0A0_1*)pArg2 = *(Object_140A1D0A0_1*)sub_0000000140366B60(&tLocal2, c_str(&tLocal1));
    if (!sub_00000001403674B0((int*)(&pArg2->n00)))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Desecrated zone id is not valid.");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Desecrated zone id is not valid.");
        unsigned char nLocal4 = 0;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal4;
    }
    Object_140A1D0A0_6 tLocal6;
    void* pLocal5 = ((Object_140A1D0A0_5*)sub_0000000140A185D0(&tLocal6, pArg2))->p00;
    void* pLocal7 = pLocal5;
    void* pLocal8 = sub_0000000140A24BA0(pArg1->p08);
    void* pLocal9 = sub_0000000140A245F0(pArg1->p08);
    Object_140A1D0A0_7* pLocal10 = (Object_140A1D0A0_7*)sub_0000000140A17310((Object_140A17310*)pLocal9, pLocal8, pLocal7);
    if (pLocal10 != sub_0000000140A24BA0(pArg1->p08))
    {
        void* pLocal11 = pArg1->p00;
        sub_0000000140A1DE00(pLocal11, (void*)"Duplicate or collision found for desecrated zone id %s. Duplicate id: %s. Skipping.", &pArg2->n04, &pLocal10->n04);
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2, &c1 = *(Reported* const*)(&pLocal10)), "false", "\"Duplicate or collision found for desecrated zone id. Skipping.\"", sub_0000000140A11470, "Duplicate or collision found for desecrated zone id. Skipping.", &c0.n04, &c1->n04);
        unsigned char nLocal12 = 0;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal12;
    }
    void* pLocal13 = pArg1->p08;
    sub_0000000140A25170((Object_140A25170_1*)pLocal13, &pArg2->n00);
    void* pLocal14;
    sub_0000000140A18080(&pLocal14, pArg1->p10);
    void* pLocal15;
    sub_0000000140A18840(&pLocal15, &pLocal14);
    Object_140A1D0A0_8 tLocal16;
    tLocal16 = *(Object_140A1D0A0_8*)pArg1->p18;
    void* pLocal17 = sub_0000000140A1FF70(pArg3, (void*)"difficulties");
    if (pLocal17)
    {
        sub_0000000140A1F2F0(&pLocal15, pLocal17, (Object_140A1F2F0*)(&tLocal16));
    }
    Object_140A1D0A0_11 tLocal18;
    sub_0000000140A12460(pArg3, (void*)"levels", *(Object_140A1D0A0_10*)sub_0000000140A184C0(&tLocal18, pArg2, &tLocal16, &pLocal15));
    unsigned char nLocal19 = 1;
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal19;
}
