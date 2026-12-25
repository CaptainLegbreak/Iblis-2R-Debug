// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001404DBE90(D2AssertSite*, const char*, ...);   // 0x00000001404DBE90
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))

enum
{
    InvalidUnitMode = -1,
    PMODE_DEATH = 0,
    NUM_PLAYERMODES = 20,
    MMODE_DEATH = 0,
    NUM_MONSTERMODES = 16,
    OBJECT_MODE_NEUTRAL = 0,
    NUM_OBJECTMODES = 8,
    ITEM_MODE_INVGRID = 0,
    NUM_ITEMMODES = 7,
};
struct Object_1413AE450;
struct Object_1417B1B70;
struct Object_1417B1B70_1;
struct Object_1417B1B70_1
{
    void* _unk0x00[2];
};
struct Object_1417B1B70
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};

void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_0000000141384820(void*);   // 0x0000000141384820
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
bool sub_00000001413EBE90(void*);   // 0x00000001413EBE90

// 0x00000001417B1B70
void sub_00000001417B1B70(Object_1417B1B70* pArg1, unsigned int mode, unsigned int* pArg3)
{
    int nLocal1;
    if (sub_00000001413EBE90(&pArg1->nB4))
        nLocal1 = *(int*)sub_0000000141384820(&pArg1->nB4);
    else
    {
        Object_1417B1B70_1 tLocal2;
        nLocal1 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pArg1, &tLocal2)));
        sub_0000000141066C60(&tLocal2);
    }
    if (nLocal1 == 0)
    {
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT(mode == InvalidUnitMode || (mode >= PMODE_DEATH && mode < NUM_PLAYERMODES));
    }
    else if (nLocal1 == 1)
    {
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT(mode == InvalidUnitMode || (mode >= MMODE_DEATH && mode < NUM_MONSTERMODES));
    }
    else if (nLocal1 == 2)
    {
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT(mode == InvalidUnitMode || (mode >= OBJECT_MODE_NEUTRAL && mode < NUM_OBJECTMODES));
    }
    else if (nLocal1 == 4)
    {
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT(mode == InvalidUnitMode || (mode >= ITEM_MODE_INVGRID && mode < NUM_ITEMMODES));
    }
    else
    {
#line 576 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT_MESSAGE(false, "Setting the current mode for an unsupported unit type!");
    }
    *pArg3 = mode;
}
