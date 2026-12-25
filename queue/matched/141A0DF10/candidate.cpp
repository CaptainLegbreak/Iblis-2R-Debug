// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141A0DF10;
struct Object_141A0DF10
{
    virtual void Slot0();
    virtual void Slot1();
    unsigned char n08;                      // 0x08
};

int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_0000000141A0DEF0(int);   // 0x0000000141A0DEF0

// 0x0000000141A0DF10
void sub_0000000141A0DF10(Object_141A0DF10* pArg1)
{
    int newCount = sub_0000000140343AD0(&pArg1->n08, 3);
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\smart_ptr.h"
    D2_ASSERT(newCount >= 0);
    if (newCount == 0)
    {
        sub_0000000141A0DEF0(2);
        pArg1->Slot1();
    }
}
