// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Object_140468C10;
struct UNIT;
struct Object_140468C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    unsigned char n27;                      // 0x27
    Object_140468C10* p28;                  // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};

extern char g_0000000149D46F40[];   // 0x0000000149D46F40
extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
extern int g_0000000149D4B898;   // 0x0000000149D4B898
void* sub_000000014046D000(void*);   // 0x000000014046D000
void* sub_000000014046D060(void*);   // 0x000000014046D060
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10

// 0x0000000140468A20
void* sub_0000000140468A20(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    if (nArg3 > 0)
    {
        nArg3 = nArg3 < 18 ? nArg3 : 18;
        ++g_0000000149D4B898;
        Object_140468C10* pLocal1 = (Object_140468C10*)sub_000000014046D000(g_0000000149D46F40);
        pLocal1->n00 = UnitGetType(pArg1);
        pLocal1->n04 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 280);
        if (sub_00000001409F4340(pArg1))
            pLocal1->n08 = 1;
        else
            pLocal1->n08 = 0;
        pLocal1->n10 = ((unsigned int)sub_00000001409F6BB0(pArg1) >> 13) + 4;
        pLocal1->n14 = ((unsigned int)sub_00000001409F6D10(pArg1) >> 13) + 4;
        pLocal1->n0C = nArg2;
        pLocal1->n18 = nArg3 << 3;
        pLocal1->n1C = nArg3 << 3;
        pLocal1->n20 = 0;
        pLocal1->n24 = nArg4;
        pLocal1->n25 = nArg5;
        pLocal1->n26 = nArg6;
        pLocal1->n27 = nArg7;
        pLocal1->p28 = g_0000000149D4B880;
        pLocal1->n30 = 0;
        if (nArg2 == 2)
            pLocal1->p38 = sub_000000014046D060(g_0000000149D46FE0);
        else
            pLocal1->p38 = nullptr;
        g_0000000149D4B880 = pLocal1;
        return pLocal1;
    }
    else
    {
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp"
        D2_ASSERT_MESSAGE(0, "Tried to add a light with zero radius");
        exit(-1);
    }
    return nullptr;
}
