// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142D519B0;
struct Object_142D519B0_1;
struct Object_142D519B0_2;
struct Object_142D519B0_3;
struct Object_142D519B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_142D519B0_1
{
    void* p00;                          // 0x00
};
struct Object_142D519B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D519B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

void* sub_00000001417B7750(void*, void*, void*);   // 0x00000001417B7750
bool sub_0000000142D4CF10(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142D4CF10
// iblis: differs the variables are handed on by their address
void* sub_0000000142D4E810(void*, void*, void*);   // 0x0000000142D4E810
void* sub_0000000142D4F140(void*, void*);   // 0x0000000142D4F140
void* sub_0000000142D52D80(void*);   // 0x0000000142D52D80
void* sub_0000000142D52E30(void*);   // 0x0000000142D52E30
void* sub_0000000142D53260(void*);   // 0x0000000142D53260
void* sub_0000000142D53320(void*);   // 0x0000000142D53320
void sub_0000000142D53780(void*, void*);   // 0x0000000142D53780
void sub_0000000142D54770(void*, void*);   // 0x0000000142D54770
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D519B0
void sub_0000000142D519B0(Object_142D519B0* pArg1, int nArg2)
{
    if (nArg2 == 0xFFFF)
    {
        return;
    }
    if (sub_00000001417B7750(sub_0000000142D52D80(&pArg1->n10), sub_0000000142D53260(&pArg1->n10), &nArg2) != sub_0000000142D53260(&pArg1->n10))
    {
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\decal_manager.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "false", "\"Trying to free decal texture but it doesn't exist or has already been freed.\"", sub_0000000142D4CF10, "Trying to free decal texture but it doesn't exist or has already been freed.", &c0, &c1.n00);
        return;
    }
    void* pLocal2;
    void* pLocal1 = ((Object_142D519B0_1*)sub_0000000142D4F140(&pLocal2, &nArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000142D53320(&pArg1->n28);
    void* pLocal5 = sub_0000000142D52E30(&pArg1->n28);
    Object_142D519B0_2* pLocal6 = (Object_142D519B0_2*)sub_0000000142D4E810(pLocal5, pLocal4, pLocal3);
    if (pLocal6 != sub_0000000142D53320(&pArg1->n28))
    {
        Object_142D519B0_3* pLocal7 = (Object_142D519B0_3*)(&pLocal6->n08);
        int nLocal8 = pLocal7->n04 - 1;
        pLocal7->n04 = nLocal8;
        if (!nLocal8)
        {
            void* pLocal9 = &pArg1->n10;
            sub_0000000142D54770(pLocal9, &pLocal7->n00);
            void* pLocal10 = &pArg1->n28;
            sub_0000000142D53780(pLocal10, pLocal6);
        }
        return;
    }
    LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\decal_manager.cpp", 142, "Failed to free slot %d from decal texture array %s", nArg2, pArg1->p00);
}
