// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1432C3930;
struct Object_1432C3930
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_00000001432C4390(void*, void*, void*, int, void*);   // 0x00000001432C4390
void* sub_00000001432C4BD0(void*);   // 0x00000001432C4BD0
void* sub_00000001432C4ED0(void*);   // 0x00000001432C4ED0

// 0x00000001432C3930
void* sub_00000001432C3930(void* pArg1, void* pArg2, Object_1432C3930* display_, void* pArg4, void* pArg5)
{
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\platform\\win32\\win32_backend.cpp"
    D2_ASSERT(display_);
    Object_1432C3930* pLocal1 = display_;
    sub_00000001432C4390(pArg2, pArg4, pArg5, (int)sub_00000001432C4ED0(&pLocal1->nB0), sub_00000001432C4BD0(&pLocal1->nB0));
    return pArg2;
}
