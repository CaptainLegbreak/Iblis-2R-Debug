// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1409F82D0;
struct Object_1409F82D0_1;
struct Object_1409F82D0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1409F82D0_1
{
    char _unk0x00[0x85];
    unsigned char a85[91];
    unsigned char aE0[1];
};

int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void sub_0000000140912270(UNIT*);   // 0x0000000140912270
void sub_00000001409D6380(void*);   // 0x00000001409D6380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F7CE0(void*);   // 0x00000001409F7CE0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int sub_00000001409FF3C0(UNIT*);   // 0x00000001409FF3C0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780

// 0x00000001409F82D0
int UNITS_ChangeAnimMode(void* pArg1, int nArg2)
{
#line 2546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) != 5, "hUnit && UnitGetType(hUnit) != UNIT_ROOMTILE");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) == 5)
    {
        return 0;
    }
    Object_1409F82D0* pLocal1 = (Object_1409F82D0*)pArg1;
    bool nLocal2 = pLocal1->n0C != nArg2 || (!UnitGetType((UNIT*)pArg1) && sub_00000001409FF140((UNIT*)pArg1) && nArg2 != 19);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2)
    {
        sub_00000001409F46B0(pArg1, 1);
        pLocal1->n0C = nArg2;
        if (UnitGetType((UNIT*)pArg1) == 2)
        {
            Object_1409F82D0_1* pLocal4 = (Object_1409F82D0_1*)sub_0000000140A82780(nLocal3, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xA04));
            if (!pLocal4->aE0[UnitGetMode((UNIT const*)pArg1)])
            {
                UNITS_FreeCollisionPath((UNIT*)pArg1);
            }
            sub_00000001409F4720((UNIT*)pArg1, pLocal4->a85[UnitGetMode((UNIT const*)pArg1)]);
        }
        else
        {
            if (!UnitGetType((UNIT*)pArg1) && nArg2 == 5 && sub_0000000140391EC0((UNIT*)pArg1) && sub_00000001409FF3C0((UNIT*)pArg1))
            {
                sub_00000001409D6380(pArg1);
            }
        }
        sub_0000000140912270((UNIT*)pArg1);
        sub_00000001409F7CE0(pArg1);
        return 1;
    }
    else
    {
        if (UnitGetType((UNIT*)pArg1) != 1 || pLocal1->n0C != 1)
        {
            sub_00000001409F46B0(pArg1, 1);
        }
    }
    return 0;
}
