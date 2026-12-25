// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E75F30;
struct Object_140E75F30_1;
struct UNIT;
struct Object_140E75F30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    Object_140E75F30_1* p28;                // 0x28
    Object_140E75F30_1* p30;                // 0x30
};
struct Object_140E75F30
{
    char _unk0x00[0xE0];
    Object_140E75F30_1* pE0;                // 0xE0
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140E76810(void*);   // 0x0000000140E76810
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E75F30
void* sub_0000000140E75F30(void* pArg1, Object_140E75F30* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8, int nArg9, UNIT* pArg10)
{
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    Object_140E75F30* pLocal1 = hUnit;
    Object_140E75F30_1* pLocal2 = (Object_140E75F30_1*)sub_0000000140E76810(sub_0000000141A00380());
    pLocal2->n00 = (unsigned char)nArg3;
    pLocal2->n0C = nArg4;
    pLocal2->n10 = nArg5;
    pLocal2->n14 = nArg6;
    pLocal2->p20 = pArg7;
    pLocal2->p30 = pLocal1->pE0;
    pLocal2->n04 = nArg8;
    pLocal2->n08 = nArg9;
    if (pArg10)
    {
        pLocal2->n18 = UnitGetType(pArg10);
        pLocal2->n1C = UNITS_GetUnitId(pArg10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp", 106);
    }
    if (pLocal1->pE0)
    {
        Object_140E75F30_1* pLocal3 = pLocal1->pE0;
        pLocal3->p28 = pLocal2;
    }
    pLocal1->pE0 = pLocal2;
    return pLocal2;
}
