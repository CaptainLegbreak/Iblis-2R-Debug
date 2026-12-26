// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14052F3B0;
struct Object_1405308E0;
struct Object_140535470_1;
struct Object_14370BD50_1;
struct Object_14051D8E0;
struct Object_14051D8E0_1;
struct Object_14051D8E0_2;
struct Object_14051D8E0_3;
struct Object_14051D8E0_4;
struct Object_14051D8E0_5;
struct Object_14051D8E0_6;
struct Object_14051D8E0_7;
struct Object_14051D8E0_8;
struct Object_14051D8E0_9;
struct Object_14051D8E0_10;
struct Object_14051D8E0_11;
struct Object_14051D8E0_12;
struct Object_14051D8E0_13;
struct Object_14051D8E0
{
    char _unk0x00[0x1940];
    unsigned char n1940;                // 0x1940
    char _unk0x1941[0x3];
    unsigned char n1944;                // 0x1944
    char _unk0x1945[0x3];
    unsigned char n1948;                // 0x1948
    char _unk0x1949[0x717];
    unsigned char n2060;                // 0x2060
    char _unk0x2061[0xDF];
    unsigned char n2140;                // 0x2140
    char _unk0x2141[0xDF];
    unsigned char n2220;                // 0x2220
    char _unk0x2221[0xDF];
    unsigned char n2300;                // 0x2300
    char _unk0x2301[0xDF];
    unsigned char n23E0;                // 0x23E0
    char _unk0x23E1[0xDF];
    unsigned char n24C0;                // 0x24C0
    char _unk0x24C1[0x227];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x37527];
    void* p39C10;                       // 0x39C10
};
struct Object_14051D8E0_1
{
    Object_14051D8E0_1() = default; Object_14051D8E0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int _unk0x08;
};
struct Object_14051D8E0_2
{
    long long _unk0x00[4];
};
struct Object_14051D8E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14051D8E0_4
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_5
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_6
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_7
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_8
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_9
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_10
{
    char _unk0x00[0x210];
    unsigned char n210;                 // 0x210
};
struct Object_14051D8E0_11
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_12
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xDF];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_14051D8E0_13
{
    void* _unk0x00[2];
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140507350(void*);   // 0x0000000140507350
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void* sub_000000014051B590(void*);   // 0x000000014051B590
void* sub_000000014052F050(void*);   // 0x000000014052F050
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_00000001405308E0(Object_1405308E0*);   // 0x00000001405308E0
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
void* sub_0000000140533D70(void*, void*);   // 0x0000000140533D70
void* sub_0000000140535170(void*);   // 0x0000000140535170
void* sub_0000000140535470(Object_140535470_1*);   // 0x0000000140535470
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_00000001419F5290(int*);   // 0x00000001419F5290
void sub_0000000143709420(void*, void*);   // 0x0000000143709420
void* sub_00000001437095E0();   // 0x00000001437095E0
void sub_000000014370BD50(unsigned char, Object_14370BD50_1*);   // 0x000000014370BD50

// 0x000000014051D8E0
void sub_000000014051D8E0(Object_14051D8E0* pArg1)
{
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n1948, "m_initialized", "Controller manager is not initialized.");
    if (pArg1->p39C10)
    {
        void* pLocal1 = sub_0000000140507350(sub_0000000140A2E750());
        void* pLocal2 = pArg1->p39C10;
        sub_0000000140533D70(pLocal1, pLocal2);
    }
    sub_00000001419F5290((int*)(&pArg1->n1940));
    sub_00000001419F5290((int*)(&pArg1->n1944));
    Object_14051D8E0_1 tLocal3;
    sub_00000001405308E0((Object_1405308E0*)(&tLocal3));
    tLocal3.n00 = 0;
    tLocal3.n04 = 3;
    Object_14051D8E0_2 tLocal4;
    sub_000000014052F050(&tLocal4);
    void* pLocal5 = sub_00000001437095E0();
    sub_0000000143709420(pLocal5, &tLocal4);
    void* pLocal6 = &tLocal4;
    unsigned long long nLocal7 = (unsigned long long)sub_000000014051AD20(pLocal6);
    void* pLocal8 = sub_000000014051B590(pLocal6);
    for (; (void*)nLocal7 != pLocal8; ++nLocal7)
    {
        unsigned char nLocal9 = ((Object_14051D8E0_3*)nLocal7)->n00;
        sub_000000014370BD50(nLocal9, (Object_14370BD50_1*)(&tLocal3));
    }
    Object_14051D8E0_4 tLocal10;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal10), 0);
    sub_0000000140531230(&pArg1->n2060, &tLocal10);
    ReleaseBuffer(*(Buffer*)(&tLocal10));
    Object_14051D8E0_5 tLocal11;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal11), 0);
    sub_0000000140531230(&pArg1->n2140, &tLocal11);
    ReleaseBuffer(*(Buffer*)(&tLocal11));
    Object_14051D8E0_6 tLocal12;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal12), 0);
    sub_0000000140531230(&pArg1->n2220, &tLocal12);
    ReleaseBuffer(*(Buffer*)(&tLocal12));
    Object_14051D8E0_7 tLocal13;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal13), 0);
    sub_0000000140531230(&pArg1->n2300, &tLocal13);
    ReleaseBuffer(*(Buffer*)(&tLocal13));
    Object_14051D8E0_8 tLocal14;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal14), 0);
    sub_0000000140531230(&pArg1->n23E0, &tLocal14);
    ReleaseBuffer(*(Buffer*)(&tLocal14));
    Object_14051D8E0_9 tLocal15;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal15), 0);
    sub_0000000140531230(&pArg1->n24C0, &tLocal15);
    ReleaseBuffer(*(Buffer*)(&tLocal15));
    void* pLocal16 = &pArg1->n26E8;
    Object_14051D8E0_10* pLocal17 = (Object_14051D8E0_10*)sub_0000000140535170(pLocal16);
    void* pLocal18 = sub_0000000140535470((Object_140535470_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_14051D8E0_10*)(&pLocal17->n210))
    {
        Object_14051D8E0_12* pLocal19 = (Object_14051D8E0_12*)pLocal17;
        Object_14051D8E0_11 tLocal20;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal20), 0);
        sub_0000000140531230(&pLocal19->nF8, &tLocal20);
        ReleaseBuffer(*(Buffer*)(&tLocal20));
        Object_14051D8E0_13 tLocal21;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal21), 0);
        sub_0000000140531230(&pLocal19->n1D8, &tLocal21);
        ReleaseBuffer(*(Buffer*)(&tLocal21));
    }
    pArg1->n1948 = 0;
    sub_0000000140530AA0(&tLocal4);
}
