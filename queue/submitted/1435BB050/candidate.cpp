// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435BB050;
struct Object_1435BB050
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void* sub_00000001435C4ED0(void*, unsigned int);   // 0x00000001435C4ED0
int sub_00000001435C8F80(void*);   // 0x00000001435C8F80

// 0x00000001435BB050
bool sub_00000001435BB050(Object_1435BB050* pArg1, void* pArg2, unsigned int* pArg3)
{
    bool found = false;
    *pArg3 = 0;
    for (; *pArg3 < sub_00000001435C8F80(&pArg1->n150); ++*pArg3)
    {
        if (pArg2 == sub_00000001435C4ED0(&pArg1->n150, *pArg3))
        {
            found = true;
            break;
        }
    }
#line 1598 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT(found);
    return found;
}
