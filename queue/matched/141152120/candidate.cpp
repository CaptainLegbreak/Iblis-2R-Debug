// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct Object_141152120;
struct Object_141152120_1;
struct UNIT;
struct Object_141152120_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141152120
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102E430(void*, unsigned char);   // 0x000000014102E430
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_000000014119CF40(void*, void*);   // 0x000000014119CF40
bool sub_0000000142EB63C0(void*, void*, void*);   // 0x0000000142EB63C0

// 0x0000000141152120
void sub_0000000141152120(void* pArg1, void* pArg2, int* pArg3, UNIT* unit)
{
#line 10543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT(unit != nullptr && UnitGetType(unit) == UNIT_PLAYER);
    void* pLocal1 = sub_000000014102CF90();
    void* pLocal2 = sub_000000014102E430(pLocal1, 5);
    if (sub_0000000140362310((char*)pLocal2))
        return;
    Object_141152120* pLocal3 = (Object_141152120*)sub_000000014105E7A0(pArg2, *pArg3);
    if (!pLocal3)
        return;
    if (sub_000000014119CF40(&pLocal3->n00, nullptr))
        return;
    Object_141152120_1* pLocal4 = (Object_141152120_1*)sub_00000001406E0F70(pArg2, *pArg3);
    if (!pLocal4)
        return;
    void* pLocal5 = &pLocal4->n08;
    sub_0000000142EB63C0(pLocal5, &pLocal3->n00, pLocal2);
}
