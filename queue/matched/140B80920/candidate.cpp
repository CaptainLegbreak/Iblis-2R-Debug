// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B80920;
struct Object_140B80920
{
    char _unk0x00[0x10];
    Object_140B80920* p10;                  // 0x10
};


// 0x0000000140B80920
void sub_0000000140B80920(Object_140B80920** pptVertexFirst)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(pptVertexFirst);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT_TEXT(*pptVertexFirst, "*pptVertexFirst");
    Object_140B80920* pLocal1 = nullptr;
    Object_140B80920* pLocal2 = *pptVertexFirst;
    Object_140B80920* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p10;
        pLocal2->p10 = pLocal1;
        pLocal1 = pLocal2;
        pLocal2 = pLocal3;
    }
    *pptVertexFirst = pLocal1;
}
