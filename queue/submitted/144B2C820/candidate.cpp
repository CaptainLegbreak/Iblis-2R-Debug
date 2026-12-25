// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_144B2C820)(void*);
struct Object_144B2C820;
struct Object_144B2C820
{
    char _unk0x00[0x10018];
    Fn_144B2C820 p10018;                    // 0x10018
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B2C820
void* sub_0000000144B2C820(Object_144B2C820* pArg1, void* pArg2)
{
    void* memory;
    if (pArg1->p10018)
    {
        memory = pArg1->p10018(pArg2);
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
        D2_ASSERT(memory);
    }
    else
    {
        void* pLocal1 = sub_00000001437D56A0(pArg2);
        memory = pLocal1;
        if (!memory)
        {
            sub_0000000144B3EF80((void*)"out of memory", nullptr);
#line 593 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT(0);
        }
    }
    return memory;
}
