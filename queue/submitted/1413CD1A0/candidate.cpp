// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1413CD1A0;
struct Object_1413CD1A0_1;
struct Object_1413CD1A0_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1413CD1A0
{
    int ref_count;                          // 0x00
    char _unk0x04[0xC];
    Object_1413CD1A0_1* p10;                // 0x10
};

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void sub_00000001413E1EE0(void*, void*, void*);   // 0x00000001413E1EE0
int sub_00000001413ECDE0(void*);   // 0x00000001413ECDE0

// 0x00000001413CD1A0
void sub_00000001413CD1A0(void* pArg1, Object_1413CD1A0* storage)
{
#line 1696 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\shared_string.h"
    D2_ASSERT(storage->ref_count != 0);
    if (sub_00000001413ECDE0(&storage->ref_count) <= 0)
    {
        unsigned char nLocal1;
        sub_0000000140335350(&nLocal1, pArg1);
        void* pLocal2 = &storage->p10->n19;
        sub_00000001413E1EE0(&nLocal1, storage, pLocal2);
    }
}
