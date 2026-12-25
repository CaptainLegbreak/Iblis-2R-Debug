// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140DA17E0;
struct Object_140DA17E0_1;
struct Object_140DA17E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DA17E0
{
    void* p00;                              // 0x00
    Object_140DA17E0* p08;                  // 0x08
};

void sub_00000001409F4A00(void*, void*);   // 0x00000001409F4A00
void* sub_00000001409F4A60(void*);   // 0x00000001409F4A60
void* sub_0000000140DA5200(void*);   // 0x0000000140DA5200
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140DA17E0
int sub_0000000140DA17E0(void* pArg1, void* hUnit, void* pQuest)
{
    Object_140DA17E0* pLocal1 = (Object_140DA17E0*)sub_00000001409F4A60(hUnit);
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(hUnit);
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuest);
    while (pLocal1 && pLocal1->p00)
    {
        if (pLocal1->p00 == pQuest)
            return 0;
        pLocal1 = pLocal1->p08;
    }
    Object_140DA17E0_1* pLocal2 = (Object_140DA17E0_1*)sub_0000000140DA5200(sub_0000000141A00380());
    pLocal2->p00 = pQuest;
    pLocal2->p08 = sub_00000001409F4A60(hUnit);
    sub_00000001409F4A00(hUnit, pLocal2);
    return 1;
}
