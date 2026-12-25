// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140D79DD0;
struct Object_140D79F70;
struct Object_140D79F70_1;
struct Object_140D79F70_2;
struct UNIT;
struct Object_140D79F70_2
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
};
struct Object_140D79F70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D79F70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D79F70* p18;                  // 0x18
};
struct Object_140D79DD0
{
    Object_140D79F70* p00;                  // 0x00
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79F70_2* ptPool;             // 0x10
};

int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830
void sub_0000000140D78B10(void*, int);   // 0x0000000140D78B10
void sub_0000000140D79DD0(void*, void*, Object_140D79DD0*);   // 0x0000000140D79DD0
void* sub_0000000140D7C6E0(void*);   // 0x0000000140D7C6E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D79F70
bool sub_0000000140D79F70(void* pArg1, UNIT* pArg2, Object_140D79DD0* ptSet, UNIT* pArg4, void* pArg5, Object_140D79F70_1* pArg6)
{
    if (ptSet->nMax == 0)
    {
        sub_0000000140D77830(pArg1, pArg2);
        if (ptSet->nMax == 0)
        {
            sub_0000000140D78B10(pArg1, UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 822));
            return false;
        }
    }
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_MESSAGE(ptSet->nMax, "Attempt to add a pet when player shouldn't!");
    sub_0000000140D79DD0(pArg1, pArg2, ptSet);
    Object_140D79F70* pLocal1 = ptSet->p00;
    if (pLocal1)
    {
        while (pLocal1->p18)
        {
            pLocal1 = pLocal1->p18;
        }
    }
    Object_140D79F70* pLocal2 = (Object_140D79F70*)sub_0000000140D7C6E0(sub_0000000141A00380());
    pLocal2->n04 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 841);
    pLocal2->n08 = pArg6->n00;
    pLocal2->n0C = pArg6->n04;
    pLocal2->n10 = pArg6->n08;
    if (sub_00000001409F3980(pArg2, 0x10000000))
        pLocal2->n00 |= 2;
    if (pLocal1)
        pLocal1->p18 = pLocal2;
    else
        ptSet->p00 = pLocal2;
    ++ptSet->nCurrent;
#line 858 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptSet->nCurrent <= ptSet->nMax);
    if (ptSet->ptPool)
    {
        ++ptSet->ptPool->current;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->ptPool->current <= ptSet->ptPool->max);
    }
    return true;
}
