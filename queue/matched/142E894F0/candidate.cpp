// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142E894F0;
struct Object_142E894F0_1;
struct Object_142EAC050_1;
struct Object_142E894F0_1
{
    char _unk0x00[0x418];
};
struct Object_142E894F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000142E8A4D0(void*, void*);   // 0x0000000142E8A4D0
void* sub_0000000142EAAAE0(void*);   // 0x0000000142EAAAE0
void* sub_0000000142EAC050(Object_142EAC050_1*);   // 0x0000000142EAC050

// 0x0000000142E894F0
void sub_0000000142E894F0(Object_142E894F0* pArg1, void* skeletonInstance)
{
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
    D2_ASSERT(skeletonInstance);
    Object_142EAC050_1* pLocal1 = (Object_142EAC050_1*)(&pArg1->n08);
    Object_142E894F0_1* pLocal2 = (Object_142E894F0_1*)sub_0000000142EAAAE0(pLocal1);
    for (Object_142E894F0_1* pLocal3 = (Object_142E894F0_1*)sub_0000000142EAC050(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142E894F0_1* pLocal4 = pLocal2;
        sub_0000000142E8A4D0(pLocal4, skeletonInstance);
    }
}
